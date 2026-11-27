/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

/**
 * Computes the product of all elements except the current one.
 * Modifies the 'answer' array in-place.
 */
void productExceptSelf(int nums[], int n, int answer[]) {
    // Step 1: Calculate the prefix products and store them in the answer array
    int prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Step 2: Calculate the suffix products on the fly and multiply with prefix products
    int suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }
}

// Helper function to print arrays
void printArray(int arr[], int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(",");
        }
    }
    printf("]\n");
}

int main() {
    // --- Test Case 1 ---
    int nums1[] = {1, 2, 3, 4};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    int* answer1 = (int*)malloc(n1 * sizeof(int));
    
    productExceptSelf(nums1, n1, answer1);
    printf("Input 1: ");
    printArray(nums1, n1);
    printf("Output 1: ");
    printArray(answer1, n1);
    free(answer1);

    printf("\n");

    // --- Test Case 2 ---
    int nums2[] = {-1, 1, 0, -3, 3};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    int* answer2 = (int*)malloc(n2 * sizeof(int));
    
    productExceptSelf(nums2, n2, answer2);
    printf("Input 2: ");
    printArray(nums2, n2);
    printf("Output 2: ");
    printArray(answer2, n2);
    free(answer2);

    return 0;
}
