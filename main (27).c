/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n;
    // Use long long to handle large outputs and avoid easy integer overflow
    long long product = 1; 
    int has_even = 0;

    // Read the input value n
    if (scanf("%d", &n) != 1) {
        return 1; 
    }

    // Loop through even numbers from 2 up to n
    for (int i = 2; i <= n; i += 2) {
        product *= i;
        has_even = 1;
    }

    // If there are no even numbers in the range (e.g., n = 1), product is 0
    if (!has_even) {
        product = 0;
    }

    // Print the final result
    printf("%lld\n", product);

    return 0;
}

