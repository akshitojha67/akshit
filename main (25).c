/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n;
    
    // Read the value of n from user input
    if (scanf("%d", &n) != 1) {
        return 1; // Return error if input is invalid
    }
    
    // Loop from 1 to n and print each number followed by a space
    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
    }
    
    printf("\n"); // Print a newline at the end
    return 0;
}
