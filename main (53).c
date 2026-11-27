/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int total_rows = 7;
    int mid_row = 4;
    int stars = 1;

    for (int i = 1; i <= total_rows; i++) {
        // Print the stars for the current row
        for (int j = 1; j <= stars; j++) {
            printf("*");
        }
        printf("\n");

        // Increase stars until reaching the middle row, then decrease
        if (i < mid_row) {
            stars += 2;
        } else {
            stars -= 2;
        }
    }

    return 0;
}