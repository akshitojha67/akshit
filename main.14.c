/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char ch;

    // Input character from user
    scanf("%c", &ch);

    // Check for uppercase alphabet
    if (ch >= 'A' && ch <= 'Z') {
        printf("Uppercase alphabet\n");
    }
    // Check for lowercase alphabet
    else if (ch >= 'a' && ch <= 'z') {
        printf("Lowercase alphabet\n");
    }
    // Check for digit
    else if (ch >= '0' && ch <= '9') {
        printf("Digit\n");
    }
    // If it's none of the above, it's a special character
    else {
        printf("Special character\n");
    }

    return 0;
}
