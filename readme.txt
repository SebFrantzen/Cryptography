A program made to decrypt or encrypt using either caesar or vigenere cipher.

In the cipher.h we find the function prototypes, that we include in our source files. The src cipher.c file we use to define what the functions do.

The cipher in caesar is simple enough, as we simply add 3 to the value or our character input. We define the encryption and the decryption
in the cipher.c file, and print it in main.c asking it to print based on arguement 3.

The vigenere cipher we take the value of the letters in the "key" input, and add the to the third arguement. In order to do this we do need to 
subtract the value below 'A' from the value of the "key" input characters. Given the value of 'A' in ascii is 65. 

For all of this to work, we define a wrap around function, using if and else, should the character value oversteps Z or falls below A.