/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

// Define the enum with the required constants
enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    char input[20];
    enum Status currentStatus;

    // Read the status string from the user
    if (scanf("%19s", input) != 1) {
        return 1;
    }

    // Map the input string to the corresponding enum value
    if (strcmp(input, "SUCCESS") == 0) {
        currentStatus = SUCCESS;
    } else if (strcmp(input, "FAILURE") == 0) {
        currentStatus = FAILURE;
    } else if (strcmp(input, "TIMEOUT") == 0) {
        currentStatus = TIMEOUT;
    } else {
        printf("Invalid status\n");
        return 0;
    }

    // Print messages based on the enum value
    switch (currentStatus) {
        case SUCCESS:
            printf("Operation succeeded\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }

    return 0;
}
