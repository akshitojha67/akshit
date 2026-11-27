/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Function to sort the array and find the kth smallest element
int findKthSmallest(int arr[], int n, int k) {
    int i, j, temp;
    
    // Sorting the array in ascending order using Bubble Sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j+1]
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    
    // The kth smallest element will be at index (k - 1)
    return arr[k - 1];
}

int main() {
    int n, k, i;
    
    // Taking the number of elements as input
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1) return 0;
    
    int arr[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 0;
    }
    
    // Taking k as input
    printf("Enter the value of k: ");
    if (scanf("%d", &k) != 1) return 0;
    
    // Input validation for k
    if (k > 0 && k <= n) {
        int result = findKthSmallest(arr, n, k);
        printf("The %dth smallest element is: %d\n", k, result);
    } else {
        printf("Invalid value of k!\n");
    }
    
    return 0;
}
