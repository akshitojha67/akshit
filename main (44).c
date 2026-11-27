/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n;
    double sum = 0.0;

    // Prompt user for input
    printf("Enter the value of n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of terms.\n");
        return 1;
    }

    // Loop through each term from 1 to n
    for (int i = 1; i <= n; i++) {
        double numerator = 2.0 * i;
        double denominator = 4.0 * i - 1.0;
        
        // Add the term's fractional value to the running total
        sum += numerator / denominator;
    }

    // Print the final result formatted to two decimal places
    printf("Approximate sum: %.2f\n", sum);

    return 0;
}
