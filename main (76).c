/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdbool.h>

bool areDiagonalDistinct(int n, int m, int matrix[n][m]) {
    int size = (n < m) ? n : m; // Main diagonal length
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (matrix[i][i] == matrix[j][j]) {
                return false; // Duplicate found on diagonal
            }
        }
    }
    return true; // All diagonal elements are distinct
}

int main() {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2) return 0;

    int matrix[r][c];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    if (areDiagonalDistinct(r, c, matrix)) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}
