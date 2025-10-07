#ifndef CIPHER_H
#define CIPHER_H

char *caesar_encrypt(char *plaintext);

char *caesar_decrypt(char *ciphertext);

char *vigenere_encrypt(char *plaintext, char *key);

char *vigenere_decrypt(char *ciphertext, char *key);

#endif
// Defining our command lines.
