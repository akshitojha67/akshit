/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num1, num2;
    int sum, diff, product, quotient;

    // Input two numbers
    if (scanf("%d %d", &num1, &num2) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    // Perform calculations
    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;

    // Check for division by zero to prevent runtime errors
    if (num2 != 0) {
        quotient = num1 / num2;
        // Display the results matching the required format
        printf("Sum=%d, Diff=%d, Product=%d, Quotient=%d\n", sum, diff, product, quotient);
    } else {
        printf("Sum=%d, Diff=%d, Product=%d, Quotient=Undefined (Division by zero)\n", sum, diff, product);
    }

    return 0;
}
