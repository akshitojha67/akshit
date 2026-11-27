/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to calculate the factorial of a digit
int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num, originalNum, lastDigit, sum = 0;

    // Read the input number from the user
    if (scanf("%d", &num) != 1) {
        return 1; // Exit if input is invalid
    }

    // Keep a copy of the original number to compare later
    originalNum = num;

    // Process each digit of the number
    while (num > 0) {
        lastDigit = num % 10;          // Extract the last digit
        sum += factorial(lastDigit);   // Add its factorial to the sum
        num /= 10;                     // Remove the last digit
    }

    // Check if the sum of factorials matches the original number
    if (sum == originalNum) {
        printf("Strong number\n");
    } else {
        printf("Not strong number\n");
    }

    return 0;
}
