/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int size1, size2;

    // Read the size and elements of the first array
    if (scanf("%d", &size1) != 1) return 0;
    int arr1[size1];
    for (int i = 0; i < size1; i++) {
        scanf("%d", &arr1[i]);
    }

    // Read the size and elements of the second array
    if (scanf("%d", &size2) != 1) return 0;
    int arr2[size2];
    for (int i = 0; i < size2; i++) {
        scanf("%d", &arr2[i]);
    }

    // Allocate the merged array
    int totalSize = size1 + size2;
    int merged[totalSize];

    // Copy elements from the first array
    for (int i = 0; i < size1; i++) {
        merged[i] = arr1[i];
    }

    // Copy elements from the second array
    for (int i = 0; i < size2; i++) {
        merged[size1 + i] = arr2[i];
    }

    // Print the merged array separated by spaces
    for (int i = 0; i < totalSize; i++) {
        printf("%d", merged[i]);
        if (i < totalSize - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
