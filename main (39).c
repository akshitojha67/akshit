/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char binary[100];
    int i = 0;

    // Read the binary number from user input
    if (scanf("%99s", binary) != 1) {
        return 1;
    }

    // Process each bit and flip it
    while (binary[i] != '\0') {
        if (binary[i] == '0') {
            printf("1");
        } else if (binary[i] == '1') {
            printf("0");
        } else {
            printf("\nInvalid binary digit detected.\n");
            return 1;
        }
        i++;
    }

    printf("\n");
    return 0;
}
 