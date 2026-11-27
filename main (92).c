/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_CHAR 256

// Function to check if two strings are anagrams
bool checkAnagram(const char *str1, const char *str2) {
    int count[MAX_CHAR] = {0};
    int i;

    // If the lengths are different, they cannot be anagrams
    if (strlen(str1) != strlen(str2)) {
        return false;
    }

    // Increment count for characters in str1 and decrement for str2
    for (i = 0; str1[i] != '\0'; i++) {
        count[(unsigned char)str1[i]]++;
        count[(unsigned char)str2[i]]--;
    }

    // If all character frequencies are 0, the strings are anagrams
    for (i = 0; i < MAX_CHAR; i++) {
        if (count[i] != 0) {
            return false;
        }
    }

    return true;
}

int main() {
    char str1[100], str2[100];

    // Read the first string
    if (scanf("%99s", str1) != 1) return 1;
    
    // Read the second string
    if (scanf("%99s", str2) != 1) return 1;

    // Check and output the result based on sample requirements
    if (checkAnagram(str1, str2)) {
        printf("Anagrams\n");
    } else {
        printf("Not anagrams\n");
    }

    return 0;
}
