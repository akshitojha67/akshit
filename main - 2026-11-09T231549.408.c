/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <ctype.h>

void toTitleCase(char *str) {
    int i = 0;
    int capitalizeNext = 1; // Flag to capitalize the first character

    while (str[i] != '\0') {
        if (isspace(str[i])) {
            capitalizeNext = 1; // Next non-space character should be capitalized
        } else if (capitalizeNext) {
            str[i] = toupper(str[i]);
            capitalizeNext = 0; // Reset flag after capitalizing
        } else {
            str[i] = tolower(str[i]);
        }
        i++;
    }
}

int main() {
    char str[1000];

    printf("Enter a string: ");
    // Reads the full line including spaces
    fgets(str, sizeof(str), stdin); 

    toTitleCase(str);

    printf("Output:\n%s", str);

    return 0;
}
