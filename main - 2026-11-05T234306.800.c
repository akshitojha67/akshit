/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    long long n;
    
    // Take the positive integer n as input
    if (scanf("%lld", &n) != 1) {
        return 0;
    }
    
    // Calculate the total sum from 1 to n
    long long total_sum = n * (n + 1) / 2;
    
    // Binary search to find the integer x such that x * x == total_sum
    long long low = 1, high = n;
    long long pivot = -1;
    
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        long long square = mid * mid;
        
        if (square == total_sum) {
            pivot = mid;
            break;
        } else if (square < total_sum) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    
    // Print the pivot integer or -1 if it doesn't exist
    printf("%lld\n", pivot);
    
    return 0;
}
