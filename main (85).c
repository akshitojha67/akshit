/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int left, right;
    int isPalindrome = 1; // 1 means true, 0 means false

    // Read the input string
    scanf("%s", str);

    left = 0;
    right = strlen(str) - 1;

    // Compare characters from both ends
    while (left < right) {
        if (str[left] != str[right]) {
            isPalindrome = 0; // Characters don't match
            break;
        }
        left++;
        right--;
    }

    // Print the result based on the flag
    if (isPalindrome) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }

    return 0;
}
