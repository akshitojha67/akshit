/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num, rev = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &num);

    int original = num;

    while (num != 0) {
        remainder = num % 10;          // Extract the last digit
        rev = rev * 10 + remainder;    // Append the digit to the reversed number
        num /= 10;                     // Remove the last digit
    }

    printf("Output: %d\n", rev);

    return 0;
}

