/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[100];
    
    // Read the full input string (including spaces)
    if (fgets(name, sizeof(name), stdin) != NULL) {
        
        // Remove trailing newline character if present
        name[strcspn(name, "\n")] = '\0';
        
        // Print the first character if it's not a space
        if (name[0] != '\0' && name[0] != ' ') {
            printf("%c.", toupper(name[0]));
        }
        
        // Traverse the string to find subsequent initials
        for (int i = 1; name[i] != '\0'; i++) {
            // If the previous character is a space and current character is not a space
            if (name[i - 1] == ' ' && name[i] != ' ') {
                printf("%c.", toupper(name[i]));
            }
        }
        printf("\n");
    }
    
    return 0;
}
