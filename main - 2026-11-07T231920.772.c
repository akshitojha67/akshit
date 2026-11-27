/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char *s) {
    int n = strlen(s);
    int maxLen = 0;
    int left = 0;
    
    // Array to store the last seen index of each ASCII character
    int lastIndex[256];
    for (int i = 0; i < 256; i++) {
        lastIndex[i] = -1;
    }

    for (int right = 0; right < n; right++) {
        char currentChar = s[right];
        
        // If the character is seen within the current window, move the left pointer past its last occurrence
        if (lastIndex[currentChar] >= left) {
            left = lastIndex[currentChar] + 1;
        }
        
        lastIndex[currentChar] = right;
        int currentLen = right - left + 1;
        if (currentLen > maxLen) {
            maxLen = currentLen;
        }
    }
    
    return maxLen;
}

int main() {
    char s[1000];
    
    // Read input string (handles strings with spaces if needed, or use scanf("%s", s))
    if (fgets(s, sizeof(s), stdin) != NULL) {
        // Remove trailing newline if present from fgets
        size_t len = strlen(s);
        if (len > 0 && s[len - 1] == '\n') {
            s[len - 1] = '\0';
        }
        
        printf("%d\n", lengthOfLongestSubstring(s));
    }
    
    return 0;
}
