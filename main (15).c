/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num1, num2, num3;

    // Reading three numbers from the user
    if (scanf("%d %d %d", &num1, &num2, &num3) != 3) {
        return 1; // Exit if inputs are invalid
    }

    // Logic to find the largest number using if-else
    if (num1 >= num2 && num1 >= num3) {
        printf("Largest is %d\n", num1);
    } else if (num2 >= num1 && num2 >= num3) {
        printf("Largest is %d\n", num2);
    } else {
        printf("Largest is %d\n", num3);
    }

    return 0;
}
