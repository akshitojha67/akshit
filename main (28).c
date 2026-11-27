/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;

    // Read the input number
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // Factorial is not defined for negative numbers
    if (n < 0) {
        printf("Error! Factorial of a negative number doesn't exist.");
    } else {
        // Calculate factorial
        for (i = 1; i <= n; ++i) {
            factorial *= i;
        }
        // Print the result
        printf("%llu\n", factorial);
    }

    return 0;
}
