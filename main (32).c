/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num, originalNum, remainder, digits = 0;
    long long result = 0;

    // Read the input number
    if (scanf("%d", &num) != 1) {
        return 1;
    }

    originalNum = num;

    // Step 1: Count the number of digits
    while (originalNum != 0) {
        originalNum /= 10;
        digits++;
    }

    originalNum = num;

    // Step 2: Calculate the sum of the power of individual digits
    while (originalNum != 0) {
        remainder = originalNum % 10;

        // Custom power calculation to keep execution efficient and standalone
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= remainder;
        }

        result += power;
        originalNum /= 10;
    }

    // Step 3: Match the calculation with the original value
    if (result == num) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }

    return 0;
}
