/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

// Define enum for menu choices
enum Operation {
    ADD,
    SUBTRACT,
    MULTIPLY,
    INVALID
};

// Helper function to convert input string to enum value
enum Operation getOperation(const char *op) {
    if (strcmp(op, "ADD") == 0) {
        return ADD;
    } else if (strcmp(op, "SUBTRACT") == 0) {
        return SUBTRACT;
    } else if (strcmp(op, "MULTIPLY") == 0) {
        return MULTIPLY;
    }
    return INVALID;
}

int main() {
    char opStr[20];
    int a, b;

    // Read the operation string and two integers
    if (scanf("%s %d %d", opStr, &a, &b) != 3) {
        return 1;
    }

    enum Operation choice = getOperation(opStr);

    // Perform operation using switch
    switch (choice) {
        case ADD:
            printf("%d\n", a + b);
            break;
        case SUBTRACT:
            printf("%d\n", a - b);
            break;
        case MULTIPLY:
            printf("%d\n", a * b);
            break;
        default:
            printf("Invalid operation\n");
            break;
    }

    return 0;
}
