/**
 * @file crypto.h
 * @brief Header file for Caesar and Vigenere cipher functions.
 *
 * Contains the function declarations for encryption and decryption
 * using Caesar and Vigenere algorithms, as well as constant definitions.
 */

#ifndef CRYPTO_H
#define CRYPTO_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/** 
 @def CAESAR_SHIFT
 */
#ifndef CAESAR_SHIFT
#define CAESAR_SHIFT 3
#endif

/**
 @param c single character to encrypt
 @return The encrypted character.
 */
char encrypt_char_caesar(char c);

/**
 @param c //single character to decrypt
 @return 
 */
char decrypt_char_caesar(char c);

/**
 @param text //text to decrypt
 @return 
 */
char* caesar_crypt(char *text);

/**
 @param text //text to encrypt
 @param key //encryption key
 @return 
 */
char* vigenere_crypt(char *text, char *key);

#endif // CRYPTO_H