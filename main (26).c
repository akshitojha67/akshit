/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, sum = 0;

    // Read the value of n from the user
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    // Loop through the first n odd numbers
    for (int i = 1; i <= n; i++) {
        sum += (2 * i - 1); // 2*i - 1 generates the i-th odd number
    }

    // Print the final sum matching the sample test case format
    printf("%d\n", sum);

    return 0;
}
