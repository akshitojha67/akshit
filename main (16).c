/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    double discriminant, root1, root2;

    // Reading inputs for coefficients a, b, and c
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }

    // Calculating the discriminant
    discriminant = (b * b) - (4 * a * c);

    // Categorizing and calculating the roots based on the discriminant
    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        
        // Formatting using %g to strip trailing zeroes and match sample outputs
        printf("Roots are real and different: %g, %g\n", root1, root2);
    } 
    else if (discriminant == 0) {
        root1 = -b / (2 * a);
        printf("Roots are real and same: %g\n", root1);
    } 
    else {
        printf("Roots are complex\n");
    }

    return 0;
}

