/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <limits.h>

// Function to find the maximum contiguous subarray sum
int maxSubarraySum(int arr[], int n) {
    int max_so_far = arr[0];
    int curr_max = arr[0];

    for (int i = 1; i < n; i++) {
        // Decide whether to add the current element to the existing subarray 
        // or start a new subarray from the current element
        if (arr[i] > curr_max + arr[i]) {
            curr_max = arr[i];
        } else {
            curr_max = curr_max + arr[i];
        }

        // Update the maximum sum found so far
        if (curr_max > max_so_far) {
            max_so_far = curr_max;
        }
    }
    
    return max_so_far;
}

int main() {
    int n;

    // Read the size of the array
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int arr[n];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate and print the maximum subarray sum
    int max_sum = maxSubarraySum(arr, n);
    printf("Maximum Contiguous Subarray Sum: %d\n", max_sum);

    return 0;
}
