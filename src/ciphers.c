#include <stddef.h>
#include <string.h>
#include <unistd.h>

#include <ciphers.h>

int capital_letter(char character) {
  return (character >= 'A' && character <= 'Z');
} // For only encrypting and decrypting capital letters.

char char_wraparound(
    char character) { // For wrapping around in the alphabet, should the cipher
                      // go past Z or below A.

  char new_character;
  if (character < 'A') {
    new_character = ('Z' + 1) - ('A' - character);
  } else if (character > 'Z') {
    new_character = ('A' - 1) + (character - 'Z');
  } else {
    new_character = character;
  }
  return new_character;
}

char *caesar_encrypt(char *plaintext) {
  for (int i = 0; i < strlen(plaintext); i++) {
    char character = plaintext[i];
    if (capital_letter(character)) {
      plaintext[i] = char_wraparound(
          character + 3); // So for capital letters in our plaintext, we move 3
                          // spaces, and it wraps around incase we pass Z.
    }
  }

  return plaintext;
}
char *caesar_decrypt(char *ciphertext) {
  for (int i = 0; i < strlen(ciphertext); i++) {
    char character = ciphertext[i];
    if (capital_letter(character)) {
      ciphertext[i] = char_wraparound(
          character - 3); // For capital letters, we move 3 spaces back, and
                          // wrap around incase we go below A.
    }
  }
  return ciphertext;
}

char *vigenere_encrypt(char *plaintext, char *key) {
  int keylength = strlen(key);

  for (int i = 0; i < strlen(plaintext); i++) {
    char character = plaintext[i];
    if (capital_letter(character)) {
      plaintext[i] = char_wraparound(
          character + ((key[i % keylength]) -
                       ('A' - 1))); // Adds the value of the letters in the key
                                    // input to the letters in the argv[3].
    }
  }
  return plaintext;
}

char *vigenere_decrypt(char *ciphertext, char *key) {
  int keylength = strlen(key);

  for (int i = 0; i < strlen(ciphertext); i++) {
    char character = ciphertext[i];
    if (capital_letter(character)) {
      ciphertext[i] = char_wraparound(
          character - ((key[i % keylength]) -
                       ('A' - 1))); // Subracts the value instead to decrypt.
    }
  }
  return ciphertext;
}
