/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <ctype.h>

void toggleCase(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (isupper(str[i])) {
            str[i] = tolower(str[i]);
        } else if (islower(str[i])) {
            str[i] = toupper(str[i]);
        }
        // Non-alphabetic characters (like spaces, punctuation) remain unchanged
    }
}

int main() {
    char str[100];

    // Reading the input string (handles strings without spaces)
    if (scanf("%99s", str) == 1) {
        toggleCase(str);
        printf("%s\n", str);
    }

    return 0;
}
