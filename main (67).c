/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, pos, i;
    
    // Read size of the array
    scanf("%d", &n);
    
    int arr[n];
    
    // Read array elements
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Read position or element to delete (1-based index or value based on problem)
    scanf("%d", &pos); // Assuming pos is the 1-based position or key
    
    // Shift elements to the left
    // If 'pos' is a 1-based index (e.g., position 2 means index 1):
    int index = pos - 1; 
    
    if (index >= 0 && index < n) {
        for (i = index; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--; // Reduce size of array
        
        // Print resultant array
        for (i = 0; i < n; i++) {
            printf("%d%s", arr[i], (i == n - 1) ? "" : " ");
        }
        printf("\n");
    }
    
    return 0;
}
