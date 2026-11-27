/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int a, b;
    
    // Read input numbers
    scanf("%d %d", &a, &b);
    
    // Swap without using a third variable
    a = a + b; // a now becomes 30 (if a=10, b=20)
    b = a - b; // b becomes original value of a (10)
    a = a - b; // a becomes original value of b (20)
    
    // Print output
    printf("After swap: %d %d\n", a, b);
    
    return 0;
}
