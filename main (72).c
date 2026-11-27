/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int rows, cols;

    // Read the dimensions of the matrix
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }

    int matrix[rows][cols];
    int row_sums[rows];

    // Input matrix elements and calculate row sums
    for (int i = 0; i < rows; i++) {
        row_sums[i] = 0; // Initialize the sum for the current row
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
            row_sums[i] += matrix[i][j]; // Accumulate the sum
        }
    }

    // Print the stored row sums
    for (int i = 0; i < rows; i++) {
        printf("%d ", row_sums[i]);
    }
    printf("\n");

    return 0;
}
