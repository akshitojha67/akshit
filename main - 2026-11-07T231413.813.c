/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to find the maximum sum of a subarray of size k
int maxSubarraySum(int arr[], int n, int k) {
    // If the array has fewer elements than k, it's invalid
    if (n < k) {
        printf("Invalid window size\n");
        return -1;
    }

    // Compute the sum of the first window of size k
    int max_sum = 0;
    for (int i = 0; i < k; i++) {
        max_sum += arr[i];
    }

    // Compute sums of remaining windows by removing the oldest element
    // of the previous window and adding the newest element of the current window
    int window_sum = max_sum;
    for (int i = k; i < n; i++) {
        window_sum += arr[i] - arr[i - k];
        if (window_sum > max_sum) {
            max_sum = window_sum;
        }
    }

    return max_sum;
}

int main() {
    // Test Case 1
    int arr1[] = {100, 200, 300, 400};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int k1 = 2;
    printf("Output 1: %d\n", maxSubarraySum(arr1, n1, k1));

    // Test Case 2
    int arr2[] = {1, 4, 2, 10, 23, 3, 1, 0, 20};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int k2 = 4;
    printf("Output 2: %d\n", maxSubarraySum(arr2, n2, k2));

    // Test Case 3
    int arr3[] = {100, 200, 300, 400};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    int k3 = 1;
    printf("Output 3: %d\n", maxSubarraySum(arr3, n3, k3));

    return 0;
}
