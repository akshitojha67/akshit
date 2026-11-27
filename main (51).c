/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    // Outer loop controls the size of each group (from 2 to 5 stars)
    for (int i = 2; i <= 5; i++) {
        // Inner loop prints the stars for the current group
        for (int j = 0; j < i; j++) {
            printf("*\n");
        }
        
        // Print a blank line between groups (except after the last group)
        if (i < 5) {
            printf("\n");
        }
    }
    
    return 0;
}