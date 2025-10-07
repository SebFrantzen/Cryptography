#include <stdio.h>
#include <string.h>
#include <unistd.h>

#include <ciphers.h> //Includes the cipher programs made

typedef enum {
  ENCRYPT,
  DECRYPT
} cryptography_mode; // typedef to make it more understandable

cryptography_mode mode; // Decryption or encryption variable

int main(int argc, char *argv[]) {

  if (!strcmp(argv[1], "e")) { // If we write "e" in our second arguement (after
                               // ./main) it should encrypt
    mode = ENCRYPT;
  } else if (!strcmp(argv[1], "d")) { // If we write "d" it should decrypt
    mode = DECRYPT;
  } else {
    printf("Invalid input"); // Incase an incorrect input is made
    return 1;
  }

  if (!strcmp(argv[2], "caesar")) { // Third arguement to decide whether to
                                    // cipher with Ceasar or not
    switch (mode) {
    case ENCRYPT:
      printf("%s",
             caesar_encrypt(
                 argv[3])); // prints from our cipher defined in cipher.c, based
                            // on the fourth argument (After chosen cipher)
      break;

    case DECRYPT:
      printf("%s", caesar_decrypt(argv[3]));
      break;
    }
  } else if (!strcmp(argv[2],
                     "vigenere")) { // Compares third arguement to decide
                                    // whether to cipher with Vigenere or not
    switch (mode) {
    case ENCRYPT:
      printf("%s", vigenere_encrypt(argv[3], argv[4]));
      break;
    case DECRYPT:
      printf("%s", vigenere_decrypt(argv[3], argv[4]));
      break;
    }
  } else {
    printf("Invalid cipher"); // Incase of inccorrect input
  }
}
