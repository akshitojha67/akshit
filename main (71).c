/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int rows, cols;
    int sum = 0;

    // Read the dimensions of the matrix
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }

    // Iterate through the matrix to read elements and compute the sum
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int element;
            scanf("%d", &element);
            sum += element;
        }
    }

    // Print the final calculated sum
    printf("%d\n", sum);

    return 0;
}
