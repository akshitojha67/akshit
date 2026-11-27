/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    int num, swappedNum;
    int firstDigit, lastDigit, digits;

    // Input the number from the user
    printf("Enter any number: ");
    scanf("%d", &num);

    // Find the last digit
    lastDigit = num % 10;

    // Find total number of digits - 1
    digits = (int) log10(num);

    // Find the first digit
    firstDigit = (int) (num / pow(10, digits));

    // Swap the first and last digit
    swappedNum = lastDigit;
    swappedNum *= (int) round(pow(10, digits));
    swappedNum += num % ((int) round(pow(10, digits)));
    swappedNum -= lastDigit;
    swappedNum += firstDigit;

    // Print the result
    printf("Original number = %d\n", num);
    printf("Number after swapping first and last digit: %d\n", swappedNum);

    return 0;
}
