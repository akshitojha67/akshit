/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int findRepeatedElement(int arr[], int n) {
    int xorSum = 0;
    
    // Single iteration to XOR all elements
    for (int i = 0; i < n; i++) {
        xorSum ^= arr[i];
    }
    
    return xorSum;
}

int main() {
    // Test Case 1
    int nums1[] = {1, 3, 3, 4};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    printf("Output 1: %d\n", findRepeatedElement(nums1, n1));

    // Test Case 2
    int nums2[] = {1, 2, 2};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    printf("Output 2: %d\n", findRepeatedElement(nums2, n2));

    // Test Case 3
    int nums3[] = {0, 4, 1, 1, 5};
    int n3 = sizeof(nums3) / sizeof(nums3[0]);
    printf("Output 3: %d\n", findRepeatedElement(nums3, n3));

    return 0;
}
