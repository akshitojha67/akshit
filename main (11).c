/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num;

    // Input the integer from the user
    printf("Enter an integer: ");
    scanf("%d", &num);

    // Nested if-else logic to check the number
    if (num >= 0) {
        if (num > 0) {
            printf("Positive\n");
        } else {
            printf("Zero\n");
        }
    } else {
        printf("Negative\n");
    }

    return 0;
}
