/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int side1, side2, side3;

    // Reading the three side lengths of the triangle
    if (scanf("%d %d %d", &side1, &side2, &side3) != 3) {
        return 1;
    }

    // Checking if all three sides are equal
    if (side1 == side2 && side2 == side3) {
        printf("Equilateral\n");
    }
    // Checking if any two sides are equal
    else if (side1 == side2 || side2 == side3 || side1 == side3) {
        printf("Isosceles\n");
    }
    // If no sides are equal, it is scalene
    else {
        printf("Scalene\n");
    }

    return 0;
}
