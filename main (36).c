/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to calculate GCD using Euclidean algorithm
int find_gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Function to calculate LCM
int find_lcm(int a, int b) {
    return (a * b) / find_gcd(a, b);
}

int main() {
    int num1, num2;

    // Reading inputs
    if (scanf("%d %d", &num1, &num2) == 2) {
        // Calculating and printing the LCM
        int lcm = find_lcm(num1, num2);
        printf("%d\n", lcm);
    }

    return 0;
}
