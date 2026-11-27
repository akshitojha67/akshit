/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    long long num;
    int freq[10] = {0};

    // Input the integer
    if (scanf("%lld", &num) != 1) return 0;

    // Handle negative numbers if any
    if (num < 0) {
        num = -num;
    }

    // Handle case for 0
    if (num == 0) {
        freq[0] = 1;
    }

    // Count frequency of each digit
    long long temp = num;
    while (temp > 0) {
        int digit = temp % 10;
        freq[digit]++;
        temp /= 10;
    }

    // Find the digit with the maximum frequency
    int maxFreq = -1;
    int mostFrequentDigit = 0;

    for (int i = 0; i < 10; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            mostFrequentDigit = i;
        }
    }

    printf("%d\n", mostFrequentDigit);

    return 0;
}
