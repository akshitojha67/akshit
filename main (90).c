/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

void removeVowels(char *str) {
    int i = 0, j = 0;
    
    while (str[i] != '\0') {
        // Check if the current character is a vowel
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
            str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') {
            i++; // Skip the vowel
        } else {
            str[j++] = str[i++]; // Retain the consonant/character
        }
    }
    str[j] = '\0'; // Null-terminate the modified string
}

int main() {
    char str[100];

    // Read input string from the user
    printf("Enter a string: ");
    scanf("%99s", str);

    removeVowels(str);

    // Print the modified string
    printf("Output:\n%s\n", str);

    return 0;
}
