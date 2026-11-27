/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int day, year;

    // Read the input in the format dd/04/yyyy
    if (scanf("%d/04/%d", &day, &year) == 2) {
        // Print the output in the format dd-Apr-yyyy
        printf("%02d-Apr-%d\n", day, year);
    } else {
        printf("Invalid input format.\n");
    }

    return 0;
}
