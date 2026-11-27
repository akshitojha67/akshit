/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num, remainder, sum = 0;

    // Read the input number from the user
    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // Handle negative numbers by converting them to positive
    if (num < 0) {
        num = -num;
    }

    // Loop to extract and sum each digit
    while (num > 0) {
        remainder = num % 10;  // Extract the last digit
        sum += remainder;      // Add the digit to sum
        num = num / 10;        // Remove the last digit from the number
    }

    // Print the final result
    printf("Sum of digits = %d\n", sum);

    return 0;
}
