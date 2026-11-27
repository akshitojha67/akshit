/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to find the majority element
int findMajorityElement(int nums[], int n) {
    int candidate = 0;
    int count = 0;

    // Phase 1: Find a potential candidate
    for (int i = 0; i < n; i++) {
        if (count == 0) {
            candidate = nums[i];
            count = 1;
        } else if (nums[i] == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Phase 2: Verify if the candidate is strictly a majority element
    count = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == candidate) {
            count++;
        }
    }

    if (count > n / 2) {
        return candidate;
    } else {
        return -1;
    }
}

int main() {
    // Test Case 1
    int nums1[] = {3, 2, 3};
    int n1 = sizeof(nums1) / sizeof(nums1[0]);
    printf("Output 1:\n%d\n\n", findMajorityElement(nums1, n1));

    // Test Case 2
    int nums2[] = {2, 2, 1, 1, 1, 2, 2};
    int n2 = sizeof(nums2) / sizeof(nums2[0]);
    printf("Output 2:\n%d\n\n", findMajorityElement(nums2, n2));

    // Test Case 3
    int nums3[] = {2, 2, 1, 1, 1, 2, 2, 3};
    int n3 = sizeof(nums3) / sizeof(nums3[0]);
    printf("Output 3:\n%d\n", findMajorityElement(nums3, n3));

    return 0;
}
