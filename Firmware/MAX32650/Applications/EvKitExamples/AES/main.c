/**
 * @file
 * @brief       AES Example
 * @details     Encryption and decryption of AES on different modes (ECB) with different bit sizes (128, 192, and 256)
 */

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
 * $Date: 2016-10-06 11:30:20 -0500 (Thu, 06 Oct 2016) $
 * $Revision: 24600 $
 *
 **************************************************************************** */

/* **** Includes **** */
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "mxc_config.h"
#include "max32650.h"
#include "board.h"
#include "crypto.h"

// In this folder
#include "test_vector.h"

/* **** Definitions **** */
#define ENC 0
#define DEC 1
#define MONTE_CARLO_LOOPS 1000

/* **** Globals **** */

/* **** Functions **** */

int monte_carlo(const char*key, const char*pt, const char*ct, crypto_ciphersel_t cipher, int dir)
{
    // Pick the mode, the Monte Carlo example uses ECB
    crypto_modesel_t mode = CRYPTO_MODE_ECB;
    
    // Need two arrays as output of one encryption call is input to another
    char outptr[AES_DATA_LEN];
    char result[AES_DATA_LEN];
    
    // Data Size depends on the length of the plaintext (pt)
    unsigned int data_size = AES_DATA_LEN;
    
    // Error code is for error correction, i is for loop
    int flag;
    int i;
    
    // Must Configure before every encryption Call
    CRYPTO_Cipher_Config(mode, cipher);
    
    // Must Encrypt/Decrypt twice in order to "load" the two arrays with ciphertext
    // Load Outptr, first loop.
    if (dir == ENC) {
        flag = CRYPTO_AES_Encrypt(pt, iv, key, cipher, mode, data_size, outptr);
        if (flag != E_SUCCESS) {
            printf("Fails. \nIncorrect Encryption.\n");
            return flag;
        }
    } else {
        flag = CRYPTO_AES_Decrypt(pt, iv, key, cipher, mode, data_size, outptr);
        if (flag != E_SUCCESS) {
            printf("Fails. \nIncorrect Decryption.\n");
            return flag;
        }
    }
    
    CRYPTO_Cipher_Config(mode, cipher);
    
    // Load result, second loop.
    if (dir == ENC) {
        flag = CRYPTO_AES_Encrypt(outptr, iv, key, cipher, mode, data_size, result);
        if (flag != E_SUCCESS) {
            printf("Fails. \nIncorrect Encryption.\n");
            return flag;
        }
    } else {
        flag = CRYPTO_AES_Decrypt(outptr, iv, key, cipher, mode, data_size, result);
        if (flag != E_SUCCESS) {
            printf("Fails. \nIncorrect Decryption.\n");
            return flag;
        }
    }
    
    //Now that outptr and result are loaded, we can do the remaining 998 loops
    for (i = 0; i < (MONTE_CARLO_LOOPS -2)/2; i++) {
    
        CRYPTO_Cipher_Config(mode, cipher);
        
        if (dir == ENC) {
            flag = CRYPTO_AES_Encrypt(result, iv, key, cipher, mode, data_size, outptr);
            if (flag != E_SUCCESS) {
                printf("Fails. \nIncorrect Encryption.\n");
                return flag;
            }
        } else {
            flag = CRYPTO_AES_Decrypt(result, iv, key, cipher, mode, data_size, outptr);
            if (flag != E_SUCCESS) {
                printf("Fails. \nIncorrect Decryption.\n");
                return flag;
            }
        }
        
        CRYPTO_Cipher_Config(mode, cipher);
        
        if (dir == ENC) {
            flag = CRYPTO_AES_Encrypt(outptr, iv, key, cipher, mode, data_size, result);
            if (flag != E_SUCCESS) {
                printf("Fails. \nIncorrect Encryption.\n");
                return flag;
            }
        } else {
            CRYPTO_AES_Decrypt(outptr, iv, key, cipher, mode, data_size, result);
            if (flag != E_SUCCESS) {
                printf("Fails. \nIncorrect Decryption.\n");
                return flag;
            }
        }
    }
    
    // Verify the resulting ciphertext
    if (memcmp(result, ct, AES_DATA_LEN) == 0) {
        printf("Pass.\n");
        return E_SUCCESS;
    } else {
        printf("Fails. \nIncorrect Final Result.\n");
        return E_INVALID;
    }
}

// *****************************************************************************
int main(void)
{
    unsigned int numTests = 0;
    unsigned int fails = 0;
    unsigned int passes = 0;
    int flag;
    
    /* Print banner */
    printf("\n***** AES Example *****\n");
    
    printf("\nAES NIST Monte-Carlo Test Vector ECB Demo\n");
    
    /* Encrypt 128-bit */
    printf("Running 128-bit Monte Carlo ECB encryption .. ");
    flag = monte_carlo(nist_enc_128_key, nist_enc_128_pt, nist_enc_128_ct, CRYPTO_CIPHER_AES128, ENC);
    if (flag == E_SUCCESS) {
        numTests += 1;
        passes += 1;
    } else {
        numTests += 1;
        fails += 1;
    }
    
    /* Decrypt 128-bit */
    printf("Running 128-bit Monte Carlo ECB decryption .. ");
    flag = monte_carlo(nist_dec_128_key, nist_dec_128_ct, nist_dec_128_pt, CRYPTO_CIPHER_AES128, DEC);
    if (flag == E_SUCCESS) {
        numTests += 1;
        passes += 1;
    } else {
        numTests += 1;
        fails += 1;
    }
    
    
    /* Encrypt 192-bit */
    printf("Running 192-bit Monte Carlo ECB encryption .. ");
    flag = monte_carlo(nist_dec_192_key, nist_dec_192_pt, nist_dec_192_ct, CRYPTO_CIPHER_AES192, ENC);
    if (flag == E_SUCCESS) {
        numTests += 1;
        passes += 1;
    } else {
        numTests += 1;
        fails += 1;
    }
    
    /* Decrypt 192-bit */
    printf("Running 192-bit Monte Carlo ECB decryption .. ");
    flag = monte_carlo(nist_dec_192_key, nist_dec_192_ct, nist_dec_192_pt, CRYPTO_CIPHER_AES192, DEC);
    if (flag == E_SUCCESS) {
        numTests += 1;
        passes += 1;
    } else {
        numTests += 1;
        fails += 1;
    }
    
    /* Encrypt 256-bit */
    printf("Running 256-bit Monte Carlo ECB encryption .. ");
    flag = monte_carlo(nist_dec_256_key, nist_dec_256_pt, nist_dec_256_ct, CRYPTO_CIPHER_AES256, ENC);
    if (flag == E_SUCCESS) {
        numTests += 1;
        passes += 1;
    } else {
        numTests += 1;
        fails += 1;
    }
    
    /* Decrypt 256-bit */
    printf("Running 256-bit Monte Carlo ECB decryption .. ");
    flag = monte_carlo(nist_dec_256_key, nist_dec_256_ct, nist_dec_256_pt, CRYPTO_CIPHER_AES256, DEC);
    if (flag == E_SUCCESS) {
        numTests += 1;
        passes += 1;
    } else {
        numTests += 1;
        fails += 1;
    }
    
    printf("\nTests complete: %u tests passed, %u tests failed\n", passes, fails);
    
    while (1) {}
}
