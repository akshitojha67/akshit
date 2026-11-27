/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int year;

    // Input the year from the user
    if (scanf("%d", &year) != 1) {
        return 1; // Exit if invalid input is given
    }

    // Check leap year conditions
    // A year is a leap year if it is divisible by 400, 
    // OR divisible by 4 but NOT divisible by 100.
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
        printf("Leap year\n");
    } else {
        printf("Not a leap year\n");
    }

    return 0;
}
