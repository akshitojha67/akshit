/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void findNextGreaterElement(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int nextGreater = -1;
        
        // Nested loop to look for the next greater element to the right
        for (int j = i + 1; j < n; j++) {
            if (arr[j] > arr[i]) {
                nextGreater = arr[j];
                break;
            }
        }
        
        // Print the output in a comma-separated fashion
        if (nextGreater == -1) {
            printf("\"-1");
        } else {
            printf("%d", nextGreater);
        }
        
        // Print comma and space for all elements except the last one
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");
}

int main() {
    // Sample Test Case 1
    int arr1[] = {1, 3, 2, 4};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    printf("Output 1:\n");
    findNextGreaterElement(arr1, n1);
    printf("\n");

    // Sample Test Case 2
    int arr2[] = {6, 8, 0, 1, 3};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    printf("Output 2:\n");
    findNextGreaterElement(arr2, n2);
    printf("\n");

    // Sample Test Case 3
    int arr3[] = {1, 2, 3, 5};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    printf("Output 3:\n");
    findNextGreaterElement(arr3, n3);
    printf("\n");

    // Sample Test Case 4
    int arr4[] = {5, 4, 3, 1};
    int n4 = sizeof(arr4) / sizeof(arr4[0]);
    printf("Output 4:\n");
    findNextGreaterElement(arr4, n4);

    return 0;
}
