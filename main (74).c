/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int rows1, cols1;
    int rows2, cols2;

    // 1. Read dimensions and elements of the first matrix
    if (scanf("%d %d", &rows1, &cols1) != 2) return 1;
    int matrix1[rows1][cols1];
    for (int i = 0; i < rows1; i++) {
        for (int j = 0; j < cols1; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }

    // 2. Read dimensions and elements of the second matrix
    if (scanf("%d %d", &rows2, &cols2) != 2) return 1;
    int matrix2[rows2][cols2];
    for (int i = 0; i < rows2; i++) {
        for (int j = 0; j < cols2; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }

    // 3. Verify if addition is valid, then calculate and print the sum
    if (rows1 == rows2 && cols1 == cols2) {
        for (int i = 0; i < rows1; i++) {
            for (int j = 0; j < cols1; j++) {
                // Add corresponding elements and print
                printf("%d", matrix1[i][j] + matrix2[i][j]);
                
                // Print space between columns, but a newline at the end of the row
                if (j < cols1 - 1) {
                    printf(" ");
                }
            }
            printf("\n");
        }
    } else {
        printf("Error: Matrices must have identical dimensions for addition.\n");
    }

    return 0;
}
