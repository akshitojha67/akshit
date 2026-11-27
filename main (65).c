/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, i, pos, key;

    // Read size of array
    if (scanf("%d", &n) != 1) return 0;

    int arr[100]; // Assuming maximum capacity of 100

    // Read sorted array elements
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the element to insert
    scanf("%d", &key);

    // Find the appropriate position and shift elements to the right
    pos = n;
    for (i = 0; i < n; i++) {
        if (arr[i] > key) {
            pos = i;
            break;
        }
    }

    // Shift elements to the right to make space for the key
    for (i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert the key
    arr[pos] = key;
    n++; // Increment array size

    // Print the updated array
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
