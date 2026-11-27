/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int length, breadth;
    int area, perimeter;

    // Read length and breadth from the standard input
    if (scanf("%d %d", &length, &breadth) == 2) {
        // Calculate area and perimeter
        area = length * breadth;
        perimeter = 2 * (length + breadth);

        // Print the result exactly as shown in the sample output
        printf("Area=%d, Perimeter=%d\n", area, perimeter);
    }

    return 0;
}
