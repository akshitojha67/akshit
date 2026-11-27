/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to find the first occurrence of the target using binary search
int findFirstOccurrence(int nums[], int size, int target) {
    int low = 0, high = size - 1;
    int first = -1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (nums[mid] == target) {
            first = mid;      // Record the index
            high = mid - 1;   // Keep searching on the left side for an earlier occurrence
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return first;
}

// Function to find the last occurrence of the target using binary search
int findLastOccurrence(int nums[], int size, int target) {
    int low = 0, high = size - 1;
    int last = -1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (nums[mid] == target) {
            last = mid;       // Record the index
            low = mid + 1;    // Keep searching on the right side for a later occurrence
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return last;
}

int main() {
    // Example array and its size
    int nums[] = {5, 7, 7, 8, 8, 10};
    int size = sizeof(nums) / sizeof(nums[0]);
    
    int target;
    printf("Enter target element: ");
    if (scanf("%d", &target) != 1) return 1;

    // Find the positions
    int first = findFirstOccurrence(nums, size, target);
    int last = findLastOccurrence(nums, size, target);
    
    // Print the output in the required format
    printf("%d,%d\n", first, last);
    
    return 0;
}
