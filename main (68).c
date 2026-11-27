/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    
    // Read the size of the array
    if (scanf("%d", &n) != 1 || n < 2) {
        printf("Array must have at least two elements.\n");
        return 0;
    }

    int arr[n];
    
    // Read the array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initialize largest and second largest to the minimum possible integer value
    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            // The old largest becomes the second largest
            second_largest = largest;
            largest = arr[i];
        } 
        // If arr[i] is between largest and second_largest, update second_largest
        else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    // Check if a valid second largest element exists
    if (second_largest == INT_MIN) {
        printf("No second largest element exists (all elements might be equal).\n");
    } else {
        printf("%d\n", second_largest);
    }

    return 0;
}
