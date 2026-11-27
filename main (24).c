/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    double num1, num2;
    char op;

    // Read the input in the format: number1 number2 operator
    if (scanf("%lf %lf %c", &num1, &num2, &op) != 3) {
        printf("Invalid input format.\n");
        return 1;
    }

    switch (op) {
        case '+':
            printf("%.0f\n", num1 + num2);
            break;
        case '-':
            printf("%.0f\n", num1 - num2);
            break;
        case '*':
            printf("%.0f\n", num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("%.0f\n", num1 / num2);
            } else {
                printf("Error: Division by zero.\n");
            }
            break;
        case '%':
            if ((int)num2 != 0) {
                // Modulo operator (%) requires integer operands in C
                printf("%d\n", (int)num1 % (int)num2);
            } else {
                printf("Error: Division by zero.\n");
            }
            break;
        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
