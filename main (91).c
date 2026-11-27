/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

char findFirstRepeating(char *str) {
    // Array to store the count of each lowercase alphabet (a-z)
    int count[26] = {0};

    // First pass: Count the occurrences of each character
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count[str[i] - 'a']++;
        }
    }

    // Second pass: Find the first character that has a count > 1
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            if (count[str[i] - 'a'] > 1) {
                return str[i]; // Return the first repeating character
            }
        }
    }

    return '\0'; // Return null character if no repeating character is found
}

int main() {
    char str[100];

    // Read input string from user
    if (scanf("%99s", str) == 1) {
        char result = findFirstRepeating(str);
        
        if (result != '\0') {
            printf("%c\n", result);
        } else {
            printf("No repeating lowercase character found.\n");
        }
    }

    return 0;
}
