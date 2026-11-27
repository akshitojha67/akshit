/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    float celsius, fahrenheit;

    // Read temperature in Celsius from the user
    if (scanf("%f", &celsius) == 1) {
        // Apply conversion formula: F = (C * 9/5) + 32
        fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

        // Display the output exactly matching the test case format
        // Use %.0f if you want integer representation without decimal points
        printf("Fahrenheit=%.0f\n", fahrenheit);
    }

    return 0;
}
