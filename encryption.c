/*Name: Qian Zhao
 *ID: 25777830
 * 
 * Usage example:
 *   char data[] = "secret diary";
 *   xorEncrypt(data, strlen(data), "mypassword");
 *   // data is now encrypted
 *   xorDecrypt(data, strlen(data), "mypassword");
 *   // data is back to original
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>  
#include "encryption.h"

/* map key with data using xor*/
void xorEncrypt(char* data, size_t dataSize, const char* key) {
    size_t keyLen = strlen(key);
    size_t i;
    for (i = 0; i < dataSize; i++) {
        data[i] ^= key[i % keyLen]; 
    }
}

/* Same as encrypt - XOR is symmetric*/
void xorDecrypt(char* data, size_t dataSize, const char* key) {
    xorEncrypt(data, dataSize, key);
}

/* check if the key is valid or not*/
int validateKey(const char* key) {
    if (!key || strlen(key) == 0) return 0;  
    if (strlen(key) < 4) return 0;          
    return 1;  
}
