/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/#include <stdio.h>

void printFirstNegativeInteger(int arr[], int n, int k) {
    // Array/Queue to store indices of useful negative elements for the current window
    int queue[n];
    int front = 0, rear = 0;

    // Process the first window of size k
    for (int i = 0; i < k; i++) {
        if (arr[i] < 0) {
            queue[rear++] = i;
        }
    }

    // Process the rest of the elements
    for (int i = k; i <= n; i++) {
        // The element at the front of the queue is the first negative element
        // for the previous window
        if (front < rear) {
            printf("%d ", arr[queue[front]]);
        } else {
            printf("0 ");
        }

        // Break if we have processed all windows
        if (i == n) break;

        // Remove elements that are out of the current window
        while (front < rear && queue[front] <= i - k) {
            front++;
        }

        // Add the current element if it is negative
        if (arr[i] < 0) {
            queue[rear++] = i;
        }
    }
    printf("\n");
}

int main() {
    // Test Case 1
    int arr1[] = {-8, 2, 3, -6, 10};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int k1 = 2;
    printf("Output 1: ");
    printFirstNegativeInteger(arr1, n1, k1);

    // Test Case 2
    int arr2[] = {12, -1, -7, 8, -15, 30, 16, 28};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int k2 = 3;
    printf("Output 2: ");
    printFirstNegativeInteger(arr2, n2, k2);

    // Test Case 3
    int arr3[] = {12, 1, 3, 5};
    int n3 = sizeof(arr3) / sizeof(arr3[0]);
    int k3 = 3;
    printf("Output 3: ");
    printFirstNegativeInteger(arr3, n3, k3);

    return 0;
}
