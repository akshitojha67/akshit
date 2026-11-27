/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int findMissingNumber(int nums[], int size) {
    // The total number of elements that should be present is 'size' 
    // because one element is missing from the 0 to n range.
    int n = size; 
    
    // Sum of all integers from 0 to n using the arithmetic progression formula
    int expectedSum = n * (n + 1) / 2;
    
    // Calculate the actual sum of elements in the given array
    int actualSum = 0;
    for (int i = 0; i < size; i++) {
        actualSum += nums[i];
    }
    
    // The difference between the expected sum and actual sum is the missing number
    return expectedSum - actualSum;
}

int main() {
    // Test Case 1
    int nums1[] = {0, 3, 2, 4};
    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    printf("Missing number: %d\n", findMissingNumber(nums1, size1));

    // Test Case 2
    int nums2[] = {1, 2, 3};
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    printf("Missing number: %d\n", findMissingNumber(nums2, size2));

    // Test Case 3
    int nums3[] = {0, 4, 3, 1, 5};
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    printf("Missing number: %d\n", findMissingNumber(nums3, size3));

    return 0;
}
