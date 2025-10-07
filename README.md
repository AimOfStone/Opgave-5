# Opgave-5
Cryptography

Description:
This C program allows the user to encrypt or decrypt text using either the Caesar cipher or the Vigenère cipher.
It operates via a command-line interface where the user selects the mode, algorithm, and provides the input text (and key if needed).

The caesar shift is fixed at 3
The viginere key controls the shift where A = 0 and Z = 26
_________________________________________________%%_________________________________________________

The plan was to segregate the input and output (main program line 80-138) from the computations (helper functions line 23 - 77). This allows my code to be more structured and less clustered

First I created my computational functions for the Caesar and vigenere encryption/decryption so i knew what variables i wanted/needed and what output I would get.
I then created my header file with said helper functions since I now had a complete overview of the input/output

lastly I made my main function which ensured the correct input was recieved and called the helper functions.
