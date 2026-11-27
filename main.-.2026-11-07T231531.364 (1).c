/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void printMaxInWindows(int arr[], int n, int k) {
    for (int i = 0; i <= n - k; i++) {
        int max_val = arr[i];
        for (int j = 1; j < k; j++) {
            if (arr[i + j] > max_val) {
                max_val = arr[i + j];
            }
        }
        printf("%d ", max_val);
    }
    printf("\n");
}

int main() {
    // Example 1: arr[] = {1, 2, 3, 1, 4, 5, 2, 3, 6}, k = 3
    int arr1[] = {1, 2, 3, 1, 4, 5, 2, 3, 6};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int k1 = 3;
    printf("Output 1: ");
    printMaxInWindows(arr1, n1, k1);

    // Example 2: arr[] = {5, 1, 3, 4, 2}, k = 1
    int arr2[] = {5, 1, 3, 4, 2};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int k2 = 1;
    printf("Output 2: ");
    printMaxInWindows(arr2, n2, k2);

    return 0;
}
