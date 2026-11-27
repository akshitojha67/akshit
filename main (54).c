/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
	int n, i, j, is_prime;

	// Read the value of n
	printf("Enter a positive integer (n): ");
	scanf("%d", &n);

	printf("Prime numbers from 1 to %d are: \n", n);

	for (i = 2; i <= n; i++) {
		is_prime = 1; // Assume number is prime

		for (j = 2; j <= i / 2; j++) {
			if (i % j == 0) {
				is_prime = 0; // Not a prime number
				break;
			}
		}

		if (is_prime == 1) {
			printf("%d ", i);
		}
	}
	printf("\n");

	return 0;
}
