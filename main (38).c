/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    long long num;
    long long product = 1;
    long long temp;
    int digit;

    // Read input from user
    if (scanf("%lld", &num) != 1) {
        return 1;
    }

    // Handle negative numbers by converting to positive
    temp = (num < 0) ? -num : num;

    // Handle the case where the input is exactly 0
    if (temp == 0) {
        product = 1;
    } else {
        while (temp > 0) {
            digit = temp % 10; // Extract the last digit
            
            if (digit % 2 != 0) { // Check if the digit is odd
                product *= digit; // Multiply to the running product
            }
            
            temp /= 10; // Remove the last digit
        }
    }

    // Print the final product
    printf("%lld\n", product);

    return 0;
}
