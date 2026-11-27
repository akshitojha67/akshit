/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void findTwoSum(int nums[], int size, int target) {
    // Loop through the array to find the first element
    for (int i = 0; i < size; i++) {
        // Loop through the remaining elements to find the second element
        for (int j = i + 1; j < size; j++) {
            if (nums[i] + nums[j] == target) {
                printf("%d %d\n", i, j);
                return; // Since exactly one solution exists, we can exit early
            }
        }
    }
    // If no solution is found
    printf("-1 -1\n");
}

int main() {
    // Test Case 1
    int nums1[] = {2, 7, 11, 15};
    int target1 = 9;
    int size1 = sizeof(nums1) / sizeof(nums1[0]);
    findTwoSum(nums1, size1, target1);

    // Test Case 2
    int nums2[] = {3, 2, 4};
    int target2 = 6;
    int size2 = sizeof(nums2) / sizeof(nums2[0]);
    findTwoSum(nums2, size2, target2);

    // Test Case 3
    int nums3[] = {3, 3};
    int target3 = 6;
    int size3 = sizeof(nums3) / sizeof(nums3[0]);
    findTwoSum(nums3, size3, target3);

    return 0;
}
