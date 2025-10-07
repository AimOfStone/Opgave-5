#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <ctype.h> 
#include "Include\CRYPTO.h"

#ifndef CAESAR_SHIFT
#define CAESAR_SHIFT 3 
#endif


char encrypt_char_caesar(char c);
char decrypt_char_caesar(char c);
char mode;
char algorithm;
char text[100];
char key[100];
char text_answer[100];



//_________________________________  Caesar _________________________________
char encrypt_char_caesar(char c) { //encrypt a single char
    return 'A' + (c - 'A' + CAESAR_SHIFT) % 26; //A=65, Z=90 in ASCII
}

char decrypt_char_caesar(char c) { //encrypt a single char
    return 'A' + ((c - 'A' - CAESAR_SHIFT + 26) % 26); //A=65, Z=90 in ASCII
}

char* caesar_crypt(char *text) { //encrypt/decrypt the whole string of chars
    int n = strlen(text);
    char *answer = malloc(n+1); //memory allocation

    if (mode == 'e'){
        for (int i = 0; text[i] != '\0'; i++) {
            answer[i] = encrypt_char_caesar(text[i]);
        }
    }

    else if (mode == 'd'){
        for (int i = 0; text[i] != '\0'; i++) {
            answer[i] = decrypt_char_caesar(text[i]);
        }
    }
    
    answer[n] = '\0';
    return answer;
}

//_________________________________  vigenere _________________________________

char* vigenere_crypt(char *text, char *key) {
    int n = strlen(text);
    int klen = strlen(key);
    char *answer = malloc(n + 1);

    for (int i = 0; i < n; i++) {
        char c = text[i];

        if (c >= 'A' && c <= 'Z') {
            int shift = key[i % klen] - 'A';  //turn key char into shift 0–25

            if (mode == 'e') { //encrypt vigenere
                answer[i] = 'A' + (c - 'A' + shift) % 26;
            } else if (mode == 'd') { //decrypt vignere
                answer[i] = 'A' + (c - 'A' - shift + 26) % 26;
            }
        } else {
            answer[i] = c; // if not A-Z, just copy
        }
    }

    answer[n] = '\0';
    return answer;
}
//_________________________________ Ask what mode and algorithm _________________________________

int main (void){

    while (1){
        printf("\r\n What mode? e = encrypt, d = decrypt: ");
        mode = getchar();
        while (getchar() != '\n');
        
        if (mode == 'e'){ //encrypt
            break;  //exit loop
        }
        else if (mode == 'd'){ //decrypt
            break;
        }
        else
        printf("%c is not an allowed input", mode);
    }


    while (1){
        printf("\r\n What algorithm? c = ceasar, v = vigenere: ");
        algorithm = getchar();
        while (getchar() != '\n');
        
        if (algorithm == 'c'){ //ceasar
            break;  //exit loop
        }
        else if (algorithm == 'v'){ //vigenere
            break;
        }
        else
            printf("%c is not an allowed input", algorithm);
    }
    //printf("\r\n mode: %c, algorithm: %c", mode, algorithm); //test

//_________________________________ get the message _________________________________

    printf("\r\n What is your text?: ");
    fgets(text, sizeof(text), stdin); //læs hele linjen inkl. mellemrum


    size_t len = strlen(text);
    if (len > 0 && text[len-1] == '\n') { //hvis der er en newline til sidst
        text[len-1] = '\0'; //fjern newline
    }
    //printf("your message is: %s \r\n", text);

//_________________________________ get vigenere key _________________________________

    if (algorithm == 'v'){
        printf("\r\n What is your key?: ");

        fgets(key, sizeof(key), stdin); // læs hele linjen inkl. mellemrum


        size_t len_key = strlen(key);
        if (len_key > 0 && key[len_key-1] == '\n') { //hvis der er en newline til sidst
            key[len_key-1] = '\0'; //fjern newline
        }
    }
    //printf("%s", key);

//_________________________________ call helper functions and print _________________________________

    if (algorithm == 'c'){
        printf("%s", caesar_crypt(text));
    }
    else if (algorithm == 'v') {
        printf("%s", vigenere_crypt(text, key));
    }
}

