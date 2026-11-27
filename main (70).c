/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int r, c;
    
    // Read number of rows and columns
    if (scanf("%d %d", &r, &c) != 2) {
        return 0;
    }
    
    int matrix[r][c];
    
    // Read matrix elements
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // Print matrix elements
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d%s", matrix[i][j], (j == c - 1) ? "" : " ");
        }
        printf("\n");
    }
    
    return 0;
}
