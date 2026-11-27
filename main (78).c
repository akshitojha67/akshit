/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void diagonalTraversal(int matrix[100][100], int m, int n) {
    // Total number of diagonals is m + n - 1
    int total_diagonals = m + n - 1;

    for (int d = 0; d < total_diagonals; d++) {
        if (d % 2 == 0) {
            // Even diagonal: Move Up-Right
            // Start from the bottom-left of the current diagonal
            int r = (d < m) ? d : m - 1;
            int c = d - r;
            
            while (r >= 0 && c < n) {
                printf("%d ", matrix[r][c]);
                r--;
                c++;
            }
        } else {
            // Odd diagonal: Move Down-Left
            // Start from the top-right of the current diagonal
            int c = (d < n) ? d : n - 1;
            int r = d - c;
            
            while (r < m && c >= 0) {
                printf("%d ", matrix[r][c]);
                r++;
                c--;
            }
        }
    }
    printf("\n");
}

int main() {
    int m, n;
    
    // Read dimensions of the matrix
    if (scanf("%d %d", &m, &n) != 2) return 0;
    
    int matrix[100][100];
    
    // Read matrix elements
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // Perform and print diagonal traversal
    diagonalTraversal(matrix, m, n);
    
    return 0;
}
