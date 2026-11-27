/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int findCeilIndex(int arr[], int n, int x) {
    int low = 0, high = n - 1;
    int ans = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] >= x) {
            ans = mid;    // Potential ceil found, try to look for a smaller index on the left
            high = mid - 1;
        } else {
            low = mid + 1; // arr[mid] < x, search in the right half
        }
    }

    return ans;
}

int main() {
    // Example 1
    int arr1[] = {1, 2, 8, 10, 11, 12, 19};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int x1 = 5;
    printf("Output 1: %d\n", findCeilIndex(arr1, n1, x1));

    // Example 2
    int arr2[] = {1, 2, 8, 10, 11, 12, 19};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int x2 = 20;
    printf("Output 2: %d\n", findCeilIndex(arr2, n2, x2));

    // Example 3
    int arr3[] = {1, 1, 2, 8, 10, 11, 12, 19};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    int x3 = 0;
    printf("Output 3: %d\n", findCeilIndex(arr3, n3, x3));

    // Example 4
    int arr4[] = {1, 1, 2, 8, 10, 11, 12, 19};
    int n4 = sizeof(arr4) / sizeof(arr4[0]);
    int x4 = 2;
    printf("Output 4: %d\n", findCeilIndex(arr4, n4, x4));

    return 0;
}
