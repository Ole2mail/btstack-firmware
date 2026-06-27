/* *****************************************************************************
 * Copyright (C) 2016 Maxim Integrated Products, Inc., All Rights Reserved.
 *
 * Permission is hereby granted, free of charge, to any person obtaining a
 * copy of this software and associated documentation files (the "Software"),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the
 * Software is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included
 * in all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS
 * OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF
 * MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
 * IN NO EVENT SHALL MAXIM INTEGRATED BE LIABLE FOR ANY CLAIM, DAMAGES
 * OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
 * ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
 * OTHER DEALINGS IN THE SOFTWARE.
 *
 * Except as contained in this notice, the name of Maxim Integrated
 * Products, Inc. shall not be used except as stated in the Maxim Integrated
 * Products, Inc. Branding Policy.
 *
 * The mere transfer of this software does not imply any licenses
 * of trade secrets, proprietary technology, copyrights, patents,
 * trademarks, maskwork rights, or any other form of intellectual
 * property whatsoever. Maxim Integrated Products, Inc. retains all
 * ownership rights.
 *
 * $Date: 2018-08-28 14:36:39 -0500 (Tue, 28 Aug 2018) $
 * $Revision: 37422 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mxc_config.h"
#include "mxc_errors.h"
#include "mxc_sys.h"
#include "crypto_regs.h"
#include "crypto.h"
#include "mem_utils.h"

/* **** Global Data **** */

/* **** Functions **** */
static unsigned int Cipher_GetLength(crypto_ciphersel_t cipher, unsigned int data_size);
static void clear_done_flags(void);
static void Cipher_EncDecSelect(int enc);
static int CRYPTO_DoOperation(const char *src, const char *iv, const char *key,
                             crypto_ciphersel_t cipher, crypto_modesel_t mode, unsigned int data_size, char *outptr);
static unsigned int get_key_size(crypto_ciphersel_t cipher);
static unsigned int get_block_size(crypto_ciphersel_t cipher);
static unsigned int get_block_size_sha(crypto_hashfunsel_t func);
static unsigned int get_dgst_size(crypto_hashfunsel_t func);


static unsigned int get_key_size(crypto_ciphersel_t cipher){
    // Key size indexed by 'opsel'
    switch(cipher)
    {
        case CRYPTO_CIPHER_DIS:
            return 0;
        case CRYPTO_CIPHER_AES128:
            return 16;
        case CRYPTO_CIPHER_AES192:
            return 24;
        case CRYPTO_CIPHER_AES256:
            return 32;
        case CRYPTO_CIPHER_DES:
            return 8;
        case CRYPTO_CIPHER_TDES:
            return 24;
    }
    // if returns this bad param was passed in or disable.
    return 0;
}

static unsigned int get_block_size(crypto_ciphersel_t cipher)
{
    switch(cipher)
    {
        case CRYPTO_CIPHER_DIS:
            return 0;
        case CRYPTO_CIPHER_AES128:
            return AES_DATA_LEN;
        case CRYPTO_CIPHER_AES192:
            return AES_DATA_LEN;
        case CRYPTO_CIPHER_AES256:
            return AES_DATA_LEN;
        case CRYPTO_CIPHER_DES:
            return DES_DATA_LEN;
        case CRYPTO_CIPHER_TDES:
            return DES_DATA_LEN;
    }
    // if returns this bad param was passed in or disable.
    return 0;
}

static unsigned int get_block_size_sha(crypto_hashfunsel_t func)
{
    // Block size in bytes indexed by hash function
    switch(func)
    {
        case CRYPTO_HASH_DIS:
            return 0;
        case CRYPTO_HASH_SHA1:
            return 64;
        case CRYPTO_HASH_SHA224:
            return 64;
        case CRYPTO_HASH_SHA256:
            return 64;
        case CRYPTO_HASH_SHA384 :
            return 128;
        case CRYPTO_HASH_SHA512:
            return 128;
    }
    // if returns this bad param was passed in or disable.
    return 0;
}
static unsigned int get_dgst_size(crypto_hashfunsel_t func)
{
    // Digest length in bytes indexed by hash function
    switch(func)
    {
        case CRYPTO_HASH_DIS:
            return 0;
        case CRYPTO_HASH_SHA1:
            return 20;
        case CRYPTO_HASH_SHA224:
            return 28;
        case CRYPTO_HASH_SHA256:
            return 32;
        case CRYPTO_HASH_SHA384 :
            return 48;
        case CRYPTO_HASH_SHA512:
            return 64;
    }
    // if returns this bad param was passed in or disable.
    return 0;
}
// ************************************* Function to Get Number of Blocks **************************************
static unsigned int Cipher_GetLength(crypto_ciphersel_t cipher, unsigned int data_size)
{
    unsigned int numBlocks, block_size;
    block_size = get_block_size(cipher);
    numBlocks = data_size / block_size;
    if ((data_size % block_size) > 0) {
        numBlocks++;
    }
            
    return numBlocks;
}

// *********************************** Function to Clear all Done Flags ***************************************
static void clear_done_flags(void)
{
    // Clear all done flags
    MXC_CRYPTO->ctrl |= MXC_F_CRYPTO_CTRL_DMA_DONE | MXC_F_CRYPTO_CTRL_GLS_DONE |
                        MXC_F_CRYPTO_CTRL_HSH_DONE | MXC_F_CRYPTO_CTRL_CPH_DONE | 
                        MXC_F_CRYPTO_CTRL_MAA_DONE;
}

// ************************************** Function to Clear Crypto Register ************************************
void CRYPTO_Reset(void)
{

    SYS_CRYPTO_Init(NULL);
    
    // Reset Crypto Accelerator
    MXC_CRYPTO->ctrl = MXC_F_CRYPTO_CTRL_RST;

    memset(MXC_CRYPTO, 0, sizeof(mxc_crypto_regs_t));

    // Set the legacy bit so done bits are W1C.
    MXC_CRYPTO->ctrl |= MXC_F_CRYPTO_CTRL_FLAG_MODE;

    clear_done_flags();
}

// ************************************** Function to Shutdown Crypto Controller ************************************
void CRYPTO_Shutdown(void)
{
    SYS_CRYPTO_Shutdown();
}


// ************************ Function to Enable Encrypt/Decrypt Cipher Operation *******************************
static void Cipher_EncDecSelect(int enc)
{
    // Enable Encryption/Decryption Operation
    if (enc) {
        MXC_CRYPTO->cipher_ctrl &= ~MXC_F_CRYPTO_CIPHER_CTRL_ENC;
    } else {
        MXC_CRYPTO->cipher_ctrl |= MXC_F_CRYPTO_CIPHER_CTRL_ENC;
    }
}

// ******************************* Function to Configure Cipher Operation *************************************
int CRYPTO_Cipher_Config(crypto_modesel_t mode, crypto_ciphersel_t cipher)
{
    // Reset crypto block
    CRYPTO_Reset();
    
    
    // Select cipher mode ECB/CBC/CFB/CTR
    // Select cipher operation AES_128/192/256/DES/TDES
    // Select user cipher key
    MXC_CRYPTO->cipher_ctrl = (mode << MXC_F_CRYPTO_CIPHER_CTRL_MODE_POS) | (cipher <<
                              MXC_F_CRYPTO_CIPHER_CTRL_CIPHER_POS) | MXC_S_CRYPTO_CIPHER_CTRL_SRC_CIPHERKEY;
                              
    return E_SUCCESS;
}

// ************************************ Function to Test Cipher Algorithm ***********************************
static int CRYPTO_DoOperation(const char *src, const char *iv, const char *key,
                             crypto_ciphersel_t cipher, crypto_modesel_t mode, unsigned int data_size, char *outptr)
{
    int i;
    unsigned int keyLength, dataLength,numBlocks;

    if (data_size == 0) {
        return E_INVALID;
    }
    
    // Check if src, key, iv is a null pointer
    if (src == NULL || (iv == NULL && mode != CRYPTO_MODE_ECB) || key == NULL) {
        return E_NULL_PTR;
    }
    
    numBlocks = Cipher_GetLength(cipher, data_size);
    
    keyLength = get_key_size(cipher);
    dataLength = get_block_size(cipher);

    // Load key into cipher key register
    memcpy32((void *)&MXC_CRYPTO->cipher_key[0], (void *)key, keyLength);
    
    // Load Initial Vector if necessary
    if (mode != CRYPTO_MODE_ECB) {
        memcpy32((void *)&MXC_CRYPTO->cipher_init[0], (void *)iv, dataLength);
    }
    
    for (i = 0; i < numBlocks; i++) {

        // Wait until ready for data
        while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_RDY)) {
        }
        
        // Load plaintext into data in register to start the operation
        memcpy32((void *)&MXC_CRYPTO->din[0], (void *)src, dataLength);
        
        // Wait until operation is complete
        while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_CPH_DONE)) {
        }
        
        // Copy data out
        memcpy32((void *)outptr, (void *)&MXC_CRYPTO->dout[0], dataLength);
        
        src += dataLength;
        outptr += dataLength;
    }
    
    return E_SUCCESS;
}

int CRYPTO_DES_Encrypt(const char *plaintext, const char *iv, const char *key,
                       crypto_modesel_t mode, unsigned int data_size, char *outptr)
{    
    // Enable cipher encrypt/decrypt process
    Cipher_EncDecSelect(1);
    
    // Start the cipher operation
    return CRYPTO_DoOperation(plaintext, iv, key, CRYPTO_CIPHER_DES, mode, data_size, outptr);
}

int CRYPTO_DES_Decrypt(const char *ciphertext, const char *iv, const char *key,
                       crypto_modesel_t mode, unsigned int data_size, char *outptr)
{    
    // Enable cipher encrypt/decrypt process
    Cipher_EncDecSelect(0);
    
    // Start the cipher operation
    return CRYPTO_DoOperation(ciphertext, iv, key, CRYPTO_CIPHER_DES, mode, data_size, outptr);
}

int CRYPTO_TDES_Encrypt(const char *plaintext, const char *iv, const char *key,
                        crypto_modesel_t mode, unsigned int data_size, char *outptr)
{
    // Enable cipher encrypt/decrypt process
    Cipher_EncDecSelect(1);
    
    // Start the cipher operation
    return CRYPTO_DoOperation(plaintext, iv, key, CRYPTO_CIPHER_TDES, mode, data_size, outptr);
}

int CRYPTO_TDES_Decrypt(const char *ciphertext, const char *iv, const char *key,
                        crypto_modesel_t mode, unsigned int data_size, char *outptr)
{
    // Enable cipher encrypt/decrypt process
    Cipher_EncDecSelect(0);
    
    // Start the cipher operation
    return CRYPTO_DoOperation(ciphertext, iv, key, CRYPTO_CIPHER_TDES, mode, data_size, outptr);
}

int CRYPTO_AES_Encrypt(const char *plaintext, const char *iv, const char *key,
                       crypto_ciphersel_t cipher, crypto_modesel_t mode, unsigned int data_size, char *outptr)
{
    if ((cipher != CRYPTO_CIPHER_AES128) &&
        (cipher != CRYPTO_CIPHER_AES192) &&
        (cipher != CRYPTO_CIPHER_AES256)) {
        return E_BAD_PARAM;
    }

    // Enable cipher encrypt/decrypt process
    Cipher_EncDecSelect(1);
    
    // Start the cipher operation
    return CRYPTO_DoOperation(plaintext, iv, key, cipher, mode, data_size, outptr);
}

int CRYPTO_AES_Decrypt(const char *ciphertext, const char *iv, const char *key,
                       crypto_ciphersel_t cipher, crypto_modesel_t mode, unsigned int data_size, char *outptr)
{
    if ((cipher != CRYPTO_CIPHER_AES128) && 
        (cipher != CRYPTO_CIPHER_AES192) && 
        (cipher != CRYPTO_CIPHER_AES256)) {
        return E_BAD_PARAM;
    }

    // Enable cipher encrypt/decrypt process
    Cipher_EncDecSelect(0);
    
    // Start the cipher operation
    return CRYPTO_DoOperation(ciphertext, iv, key, cipher, mode, data_size, outptr);
}

static void sha_size(unsigned int *blocks, unsigned int *length, unsigned int *lbyte,
                     crypto_hashfunsel_t fun)
{
    unsigned int block_size_sha = get_block_size_sha(fun);

    if (*blocks == 0) {
        // Special case for 0 length message
        *blocks = 1;
        *lbyte = 1;
    } else {
        // Get size of last block of data
        *lbyte = ((*length) - (((*blocks) - 1) * block_size_sha));
    }
}

// ********************************** Function to Configure SHA Algorithm *************************************
int CRYPTO_Hash_Config(crypto_hashfunsel_t func)
{
    // Reset Crypto Block
    CRYPTO_Reset();
    
    // Select the Hash Function
    MXC_CRYPTO->hash_ctrl = func << MXC_F_CRYPTO_HASH_CTRL_HASH_POS;
    
    // Initialize the hash values
    MXC_CRYPTO->hash_ctrl |= MXC_F_CRYPTO_HASH_CTRL_INIT;
    
    // Wait until operation is complete
    while (MXC_CRYPTO->hash_ctrl & MXC_F_CRYPTO_HASH_CTRL_INIT) {
    }
    
    return E_SUCCESS;
}

// ************************************ Function to test SHA Algorithm ****************************************
int CRYPTO_SHA(const char *msg, crypto_hashfunsel_t fun, unsigned int byteLen, char *digest)
{
    unsigned int last_byte = 0;
    unsigned int block, word, numBlocks, block_size_sha, dgst_size;
    int i;
    int err;
    
    // Check if msg, digest msg is a null pointer
    if (msg == NULL || digest == NULL) {
        return E_NULL_PTR;
    }
    
    if (byteLen == 0) {
        return E_INVALID;
    }
    
    err = CRYPTO_Hash_Config(fun);
    if(err != E_SUCCESS) {
        return err;
    }
    block_size_sha = get_block_size_sha(fun);
    dgst_size = get_dgst_size(fun);
    // Write message size
    MXC_CRYPTO->hash_msg_sz[0] = byteLen;

    // Determine the size of message data without padding
    numBlocks = (byteLen + (block_size_sha - 1)) / block_size_sha;
    sha_size(&numBlocks, &byteLen, &last_byte, fun);
    
    for (block = 0; block < numBlocks; block++) {
        // Clear done flags
        clear_done_flags();
        
        // Send data to the crypto data register 32-bits at a time
        if (block != numBlocks - 1) {
            for (i = block*block_size_sha, word = 0; word < block_size_sha; word += 4) {
                // Wait until ready for data
                while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_RDY));
                
                MXC_CRYPTO->din[0] = (uint32_t)(msg[word     + i])        | 
                                    ((uint32_t)(msg[word + 1 + i]) << 8)  | 
                                    ((uint32_t)(msg[word + 2 + i]) << 16) | 
                                    ((uint32_t)(msg[word + 3 + i]) << 24);
            }
        } else {
            // Determine the current block
            i = block*block_size_sha;
            
            // Set the last msg bit for auto padding the msg
            MXC_CRYPTO->hash_ctrl |= MXC_F_CRYPTO_HASH_CTRL_LAST;
            
            // Process the last block
            for (word = 0; word < last_byte; word += 4) {
                // Wait until ready for data
                while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_RDY));
                
                // Send data to the crypto data register
                if (last_byte >= (word + 4)) {
                
                    MXC_CRYPTO->din[0] = (uint32_t)(msg[word + i]) + 
                                        ((uint32_t)(msg[word + 1 + i]) << 8) + 
                                        ((uint32_t)(msg[word + 2 + i]) << 16) + 
                                        ((uint32_t)(msg[word + 3 + i]) << 24);
                } else if ((last_byte & 3) == 1) {
                    MXC_CRYPTO->din[0] = msg[word + i];
                } else if ((last_byte & 3) == 2) {
                    MXC_CRYPTO->din[0] = (uint32_t)msg[word + i] + 
                                        ((uint32_t)(msg[word + 1 + i]) << 8);
                } else if ((last_byte & 3) == 3) {
                    MXC_CRYPTO->din[0] = (uint32_t)msg[word + i] + 
                                       ((uint32_t)(msg[word + 1 + i]) << 8) + 
                                       ((uint32_t)(msg[word + 2 + i]) << 16);
                }
                
            }
        }
        
        // Wait until operation is complete
        while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_HSH_DONE)) {
        }
    }
    
    // Clear the done flags
    clear_done_flags();
    
    // Get the msg digest
    memcpy32((uint32_t *)digest, (uint32_t *)&MXC_CRYPTO->hash_digest[0], dgst_size);
    
    return E_SUCCESS;
}


// ************************************ Function to Configure CRC Algorithm ****************************************
int CRYPTO_Crc_Config(void)
{
    // Reset Crypto Block
    CRYPTO_Reset();
    
    // Set input and output FIFO modes
    MXC_CRYPTO->ctrl |= MXC_S_CRYPTO_CTRL_RDSRC_DMAORAPB ;
    
    // Enable CRC
    MXC_CRYPTO->crc_ctrl = MXC_F_CRYPTO_CRC_CTRL_CRC | MXC_S_CRYPTO_CRC_CTRL_MSB_LSBFIRST;
    
    return E_SUCCESS;
}

// ************************************* Function to Generate CRC value *******************************************
int CRYPTO_CRC(const uint8_t *src, uint32_t len, uint32_t poly, uint32_t *crc)
{
    int err;
    
    // Check if src is pointing to null
    if (src == NULL || crc == NULL) {
        return E_NULL_PTR;
    }
    
    // Check if data size is null;
    if (len == 0) {
        return E_INVALID;
    }
    
    err = CRYPTO_Crc_Config();
    if(err != E_SUCCESS) {
        return err;
    }
    
    // Load CRC polynomial into crc polynomial register
    MXC_CRYPTO->crc_poly = poly;
    
    // Setup DMA transfer
    MXC_CRYPTO->dma_src = (uint32_t)src;
    MXC_CRYPTO->dma_cnt = len;
    
    // Wait for dma done flag
    while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_DMA_DONE)){
    }
    
    // Wait until operation is complete
    while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_GLS_DONE)) {
    }
    
    // Clear gls done flag
    MXC_CRYPTO->ctrl |= MXC_F_CRYPTO_CTRL_GLS_DONE;
    
    // Store the crc value
    *crc = MXC_CRYPTO->crc_val;
    
    return E_SUCCESS;
}

// ************************************ Function to Configure HAM Algorithm ****************************************
int CRYPTO_Ham_Config(void)
{
    // Reset Crypto Block
    CRYPTO_Reset();
    
    MXC_CRYPTO->ctrl |= MXC_F_CRYPTO_CTRL_DMADNEMSK;
    
    // Set input and output FIFO modes
    MXC_CRYPTO->ctrl |= MXC_S_CRYPTO_CTRL_RDSRC_DMAORAPB;
    
    // Reset hamming code
    MXC_CRYPTO->crc_ctrl = MXC_F_CRYPTO_CRC_CTRL_HRST;
    while (MXC_CRYPTO->crc_ctrl & MXC_F_CRYPTO_CRC_CTRL_HRST) {
    }
    
    // Enable Hamming code
    MXC_CRYPTO->crc_ctrl |= MXC_F_CRYPTO_CRC_CTRL_HAM;
    
    // Clear all done flags
    clear_done_flags();
    
    return E_SUCCESS;
}

// ************************************* Function to Generate ECC value *******************************************
int CRYPTO_HAM(const uint8_t *src, uint32_t len, uint32_t *ecc)
{
    int err;
    
    // Check if data is pointing to null
    if (src == NULL || ecc == NULL) {
        return E_NULL_PTR;
    }
    
    // Check if data size is null;
    if (len == 0) {
        return E_INVALID;
    }

    err = CRYPTO_Ham_Config();
    if(err != E_SUCCESS) {
        return err;
    }
    
    // Setup DMA transfer
    MXC_CRYPTO->dma_src = (uint32_t)src;
    MXC_CRYPTO->dma_cnt = len;
    
    // Wait until operation is complete
    while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_GLS_DONE)) {
    }
    
    // Wait for dma done flag
    while (!(MXC_CRYPTO->ctrl & MXC_F_CRYPTO_CTRL_DMA_DONE)) {
    }
    
    // Clear gls done flag
    MXC_CRYPTO->ctrl |= MXC_F_CRYPTO_CTRL_GLS_DONE;
    
    // Store the ecc value
    *ecc = MXC_CRYPTO->ham_ecc;
    
    return E_SUCCESS;
}
