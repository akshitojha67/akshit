/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

// Helper function to reverse a segment of a string in-place
void reverse(char *start, char *end) {
    char temp;
    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

// Function to find words and reverse them
void reverseWords(char *str) {
    char *word_start = str;
    char *temp = str;

    while (*temp) {
        // If we hit a space or the end of the string, it marks a word boundary
        if (*temp == ' ') {
            reverse(word_start, temp - 1);
            word_start = temp + 1; // Move start pointer to the beginning of next word
        } else if (*(temp + 1) == '\0') {
            reverse(word_start, temp);
        }
        temp++;
    }
}

int main() {
    // Note: Use a modifiable char array (string literal won't work in-place)
    char str[] = "I love coding";
    
    printf("Input: %s\n", str);
    
    reverseWords(str);
    
    printf("Output: %s\n", str);
    
    return 0;
}
