/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num1, num2, temp;

    // Reading the two numbers from the user
    if (scanf("%d %d", &num1, &num2) == 2) {
        // Swapping logic using a third (temporary) variable
        temp = num1;
        num1 = num2;
        num2 = temp;

        // Displaying the swapped result
        printf("After swap: %d %d\n", num1, num2);
    }

    return 0;
}
