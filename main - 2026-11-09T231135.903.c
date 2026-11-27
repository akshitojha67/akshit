/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to merge two sorted arrays
void mergeSortedArrays(int nums1[], int m, int nums2[], int n, int merged[]) {
    int i = 0; // Index for nums1
    int j = 0; // Index for nums2
    int k = 0; // Index for merged array

    // Traverse both arrays and store the smaller element in merged array
    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            merged[k] = nums1[i];
            i++;
        } else {
            merged[k] = nums2[j];
            j++;
        }
        k++;
    }

    // Store remaining elements of nums1, if any
    while (i < m) {
        merged[k] = nums1[i];
        i++;
        k++;
    }

    // Store remaining elements of nums2, if any
    while (j < n) {
        merged[k] = nums2[j];
        j++;
        k++;
    }
}

// Function to print an array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int m, n;

    // Take sizes of the two arrays as input
    printf("Enter the size of the first sorted array (m): ");
    if (scanf("%d", &m) != 1) return 1;
    
    int nums1[m];
    printf("Enter elements of the first sorted array: ");
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &nums1[i]) != 1) return 1;
    }

    printf("Enter the size of the second sorted array (n): ");
    if (scanf("%d", &n) != 1) return 1;

    int nums2[n];
    printf("Enter elements of the second sorted array: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums2[i]) != 1) return 1;
    }

    // Array to hold the final merged result
    int merged[m + n];

    // Merge arrays
    mergeSortedArrays(nums1, m, nums2, n, merged);

    // Print the final result
    printf("Merged Sorted Array:\n");
    printArray(merged, m + n);

    return 0;
}
