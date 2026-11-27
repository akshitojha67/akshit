/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void toUpperCase(char str[]) {
    int i = 0;
    
    // Loop through the string until the null terminator is reached
    while (str[i] != '\0') {
        // Check if the character is a lowercase letter
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32; // Convert to uppercase
        }
        i++;
    }
}

int main() {
    char str[100];

    // Read input string (handles a single word)
    printf("Enter a lowercase string: ");
    scanf("%99s", str);

    toUpperCase(str);

    printf("Uppercase string: %s\n", str);

    return 0;
}
