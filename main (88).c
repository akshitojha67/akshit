/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char str[100];
    char ch;
    int frequency = 0;

    // Read the input string
    // Note: Using %s reads a single word. Use fgets if spaces are needed.
    scanf("%s", str);
    
    // Read the character to count
    scanf(" %c", &ch); // The leading space skips any leftover newline character

    // Loop through the string until the null terminator
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            frequency++;
        }
    }

    // Print the final count
    printf("%d\n", frequency);

    return 0;
}
