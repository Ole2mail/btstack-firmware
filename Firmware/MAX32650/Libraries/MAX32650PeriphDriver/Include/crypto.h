/**
 * @file    crypto.h
 * @brief   Crypto communications interface driver.
 */

/* ****************************************************************************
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
 * $Date: 2018-11-05 10:08:51 -0600 (Mon, 05 Nov 2018) $
 * $Revision: 38938 $
 *
 *************************************************************************** */

#ifndef _CRYPTO_H_
#define _CRYPTO_H_

#include <stdint.h>
#include "crypto_regs.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @defgroup crypto Crypto
 * @ingroup periphlibs
 * @{
 */
/* ****** MACROS ****** */
#define DES_DATA_LEN  8     // The byte length for DES data block
#define AES_DATA_LEN  16      // The byte length for AES data block
#define MAX_KEY_SIZE    32      // Defines maximum key length
#define MXC_AES_DATA_LEN  (128 / 8) /**< Number of bytes in an AES plaintext or ciphertext block, which are always 128-bits long. */
#define MXC_AES_KEY_128_LEN   (128 / 8) /**< Number of bytes in a AES-128 key. */
#define MXC_AES_KEY_192_LEN   (192 / 8) /**< Number of bytes in a AES-192 key. */
#define MXC_AES_KEY_256_LEN   (256 / 8) /**< Number of bytes in a AES-256 key. */



// CRC Polynomials
#define CRYPTO_CRC32_ETHERNET 0xEDB88320
#define CRYPTO_CRC_CCITT      0x00008408
#define CRYPTO_CRC16          0x0000A001
#define CRYPTO_USBDATA        0x80050000
#define CRYPTO_PARITY         0x00000001

/***************************************************************************************************************
                  DATA STRUCTURES FOR CRYPTO INITIALIZATION
***************************************************************************************************************/
/**
  * Enumeration type for the Crypto Cipher Operation(128/192/256-bit key)
  */
typedef enum {
  CRYPTO_CIPHER_DIS           = MXC_V_CRYPTO_CIPHER_CTRL_CIPHER_DIS,       // Disable
  CRYPTO_CIPHER_AES128        = MXC_V_CRYPTO_CIPHER_CTRL_CIPHER_AES128,    // Select AES-128
  CRYPTO_CIPHER_AES192        = MXC_V_CRYPTO_CIPHER_CTRL_CIPHER_AES192,    // Select AES-192
  CRYPTO_CIPHER_AES256        = MXC_V_CRYPTO_CIPHER_CTRL_CIPHER_AES256,    // Select AES-256
  CRYPTO_CIPHER_DES           = MXC_V_CRYPTO_CIPHER_CTRL_CIPHER_DES,       // Select DES
  CRYPTO_CIPHER_TDES          = MXC_V_CRYPTO_CIPHER_CTRL_CIPHER_TDES       // Select TDEA
} crypto_ciphersel_t;

/**
  * Enumeration type for the Crypto Mode Select
  */
typedef enum {
  CRYPTO_MODE_ECB             = MXC_V_CRYPTO_CIPHER_CTRL_MODE_ECB,         // Select ECB
  CRYPTO_MODE_CBC             = MXC_V_CRYPTO_CIPHER_CTRL_MODE_CBC,         // Select CBC
  CRYPTO_MODE_CFB             = MXC_V_CRYPTO_CIPHER_CTRL_MODE_CFB,         // Select CFB
  CRYPTO_MODE_CTR             = MXC_V_CRYPTO_CIPHER_CTRL_MODE_CTR          // Select CTR
} crypto_modesel_t;

/**
  * Enumeration type for Hash function Select
  */
typedef enum {
  CRYPTO_HASH_DIS             = MXC_V_CRYPTO_HASH_CTRL_HASH_DIS,            // Disable
  CRYPTO_HASH_SHA1            = MXC_V_CRYPTO_HASH_CTRL_HASH_SHA1,           // Select SHA1
  CRYPTO_HASH_SHA224          = MXC_V_CRYPTO_HASH_CTRL_HASH_SHA224,         // Select SHA224
  CRYPTO_HASH_SHA256          = MXC_V_CRYPTO_HASH_CTRL_HASH_SHA256,         // Select SHA256
  CRYPTO_HASH_SHA384          = MXC_V_CRYPTO_HASH_CTRL_HASH_SHA384,         // Select SHA384
  CRYPTO_HASH_SHA512          = MXC_V_CRYPTO_HASH_CTRL_HASH_SHA512          // Select SHA384
} crypto_hashfunsel_t;

/***************************************************************************************************************
                      DRIVER EXPOSED API's
***************************************************************************************************************/
/**
 * @brief      Reset the crypto accelerator
 */
void CRYPTO_Reset(void);

/**
 * @brief      Shutdown crypto controller
 */
void CRYPTO_Shutdown(void);

/**
 * @brief      Configure crypto cipher operation for different modes
 * @param      mode      Selects the Crypto operation mode
 * @param      cipher    Selects the Cipher Operation mode
 * @return    #E_SUCCESS     Cipher algorithm configured successfully
 */
int CRYPTO_Cipher_Config(crypto_modesel_t mode, crypto_ciphersel_t cipher);

/**
 * @brief      The DES encryption process
 * @param      plaintext     Pointer to the plaintext data
 * @param      iv            Pointer to the initial vector data
 * @param      key           Pointer to the crypto key
 * @param      mode          Selects the Crypto operation mode
 * @param      data_size     Specifies length of data in bytes
 * @param      outptr        Output buffer
 * @return     #E_NULL_PTR   Specified pointers @c plaintext; @c iv; @c key points to null
 * @return     #E_INVALID    DES Encryption process failed
 * @return     #E_SUCCESS    DES Encryption process completed successfully
 */
int CRYPTO_DES_Encrypt(const char *plaintext, const char *iv, const char *key, crypto_modesel_t mode, unsigned int data_size, char *outptr);

/**
 * @brief      The DES decryption process
 * @param      ciphertext    Pointer to the ciphertext data
 * @param      iv            Pointer to the initial vector data
 * @param      key           Pointer to the crypto key
 * @param      mode          Selects the Crypto operation mode
 * @param      data_size     Specifies length of data in bytes
 * @param      outptr        Output buffer
 * @return     #E_NULL_PTR   Specified pointers @c plaintext; @c iv; @c key points to null
 * @return     #E_INVALID    DES Decryption process failed
 * @return     #E_SUCCESS    DES Decryption process completed successfully
 */
int CRYPTO_DES_Decrypt(const char *ciphertext, const char *iv, const char *key, crypto_modesel_t mode, unsigned int data_size, char *outptr);

/**
 * @brief      The TDES encryption process
 * @param      plaintext     Pointer to the plaintext data
 * @param      iv            Pointer to the initial vector data
 * @param      key           Pointer to the crypto key
 * @param      mode          Selects the Crypto operation mode
 * @param      data_size     Specifies length of data in bytes
 * @param      outptr        Output buffer
 * @return     #E_NULL_PTR   Specified pointers @c plaintext; @c iv; @c key points to null
 * @return     #E_INVALID    TDES Encryption process failed
 * @return     #E_SUCCESS    TDES Encryption process completed successfully
 */
int CRYPTO_TDES_Encrypt(const char *plaintext, const char *iv, const char *key, crypto_modesel_t mode, unsigned int data_size, char *outptr);

/**
 * @brief      The TDES decryption process
 * @param      ciphertext    Pointer to the ciphertext data
 * @param      iv            Pointer to the initial vector data
 * @param      key           Pointer to the crypto key
 * @param      mode          Selects the Crypto operation mode
 * @param      data_size     Specifies length of data in bytes
 * @param      outptr        Output buffer
 * @return     #E_NULL_PTR   Specified pointers @c plaintext; @c iv; @c key points to null
 * @return     #E_INVALID    TDES Decryption process failed
 * @return     #E_SUCCESS    TDES Decryption process completed successfully
 */
int CRYPTO_TDES_Decrypt(const char *ciphertext, const char *iv, const char *key, crypto_modesel_t mode, unsigned int data_size, char *outptr);

/**
 * @brief      The AES encryption process
 * @param      plaintext     Pointer to the plaintext data
 * @param      iv            Pointer to the initial vector data
 * @param      key           Pointer to the crypto key
 * @param      cipher        Selects the Cipher Operation mode
 * @param      mode          Selects the Crypto operation mode
 * @param      data_size     Specifies length of data in bytes
 * @param      outptr        Output buffer
 * @return     #E_NULL_PTR   Specified pointers @c plaintext; @c iv; @c key points to null
 * @return     #E_BAD_PARAM  Specified Cipher operation mode @c cipher is invalid, see #crypto_ciphersel_t
 * @return     #E_INVALID    AES Encryption process failed
 * @return     #E_SUCCESS    AES Encryption process completed successfully
 */
int CRYPTO_AES_Encrypt(const char *plaintext, const char *iv, const char *key, crypto_ciphersel_t cipher, crypto_modesel_t mode, unsigned int data_size, char *outptr);

/**
 * @brief      The AES decryption process
 * @param      ciphertext    Pointer to the ciphertext data
 * @param      iv            Pointer to the initial vector data
 * @param      key           Pointer to the crypto key
 * @param      cipher        Selects the Cipher Operation mode
 * @param      mode          Selects the Crypto operation mode
 * @param      data_size     Specifies length of data in bytes
 * @param      outptr        Output buffer
 * @return     #E_NULL_PTR   Specified pointers @c plaintext; @c iv; @c key points to null
 * @return     #E_BAD_PARAM  Specified Cipher operation mode @c cipher is invalid, see #crypto_ciphersel_t
 * @return     #E_INVALID    AES Encryption process failed
 * @return     #E_SUCCESS    AES Encryption process completed successfully
 */
int CRYPTO_AES_Decrypt(const char *ciphertext, const char *iv, const char *key, crypto_ciphersel_t cipher, crypto_modesel_t mode, unsigned int data_size, char *outptr);

/**
 * @brief      Configure     crypto hash operation for different hash functions
 * @param      func          Selects the hash function
 * @return     #E_SUCCESS    Hash algorithm configured successfully
 */
int CRYPTO_Hash_Config(crypto_hashfunsel_t func);

/**
 * @brief      Test the SHA process
 * @param      fun           Selects the hash function
 * @param      msg           Pointer to source message
 * @param      byteLen       Specifies size of message in bytes
 * @param      digest        Digest buffer
 * @return     #E_NULL_PTR   Specified pointers @c msg; @c digest points to null
 * @return     #E_BAD_PARAM  Specified Cipher operation mode @c cipher is invalid, see #crypto_ciphersel_t
 * @return     #E_SUCCESS    SHA process completed successfully
 */
int CRYPTO_SHA( const char *msg, crypto_hashfunsel_t fun, unsigned int byteLen, char *digest);

/**
 * @brief      Configure crypto CRC operation
 * @return     #E_SUCCESS    CRC algorithm configured successfully
 */
int CRYPTO_Crc_Config(void);

/**
 * @brief      Test the CRC process
 * @param      src           Pointer to source message
 * @param      len           Specifies size of message in bytes
 * @param      poly          Selects the crc polynomial
 * @param      crc           Pointer to store crc value
 * @return     #E_NULL_PTR   Specified pointers @c src; points to null
 * @return     #E_SUCCESS    CRC process completed successfully
 */
int CRYPTO_CRC(const uint8_t *src, uint32_t len, uint32_t poly, uint32_t *crc);

/**
 * @brief      Configure crypto HAM operation
 * @return     #E_SUCCESS    HAM algorithm configured successfully
 */
int CRYPTO_Ham_Config(void);

/**
 * @brief      Test the CRC process
 * @param      src           Pointer to source message
 * @param      len           Specifies size of message in bytes
 * @param      ecc           Pointer to store ecc value
 * @return     #E_NULL_PTR   Specified pointers @c src; points to null
 * @return     #E_SUCCESS    CRC process completed successfully
 */
int CRYPTO_HAM(const uint8_t *src, uint32_t len, uint32_t *ecc);

/**@} end of group crypto */

#ifdef __cplusplus
}
#endif

#endif /* _CRYPTO_H_ */
