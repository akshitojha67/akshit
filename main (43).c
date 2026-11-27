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

    // Reading the number of terms
    printf("Enter the number of terms (n): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input.\n");
        return 1;
    }

    // Calculating the sum of the series
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            sum += 1.0; // The first term is exactly 1
        } else {
            // For i > 1, numerator is (2*i - 1) and denominator is (2*i - 2)
            // Example for i=2: 3/4
            // Example for i=3: 5/6
            double numerator = 2 * i - 1;
            double denominator = 2 * i;
            sum += numerator / denominator;
        }
    }

    // Printing the approximate sum up to 1 decimal place
    printf("Approximate sum: %.1f\n", sum);

    return 0;
}
