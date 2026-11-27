/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int i, j;
    
    // Outer loop controls the starting number of each row
    for (i = 5; i >= 1; i--) {
        
        // Inner loop prints numbers from the starting number 'i' up to 5
        for (j = i; j <= 5; j++) {
            printf("%d", j);
        }
        
        // Move to the next line after completing a row
        printf("\n");
    }
    
    return 0;
}