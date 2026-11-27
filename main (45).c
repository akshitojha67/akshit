/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int i, j;
    
    // Outer loop for rows (5 rows)
    for(i = 0; i < 5; i++) {
        // Inner loop for columns (5 asterisks per row)
        for(j = 0; j < 5; j++) {
            printf("*");
        }
        // Move to the next line after printing a row
        printf("\n");
    }
    
    return 0;
}