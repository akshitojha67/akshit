/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    FILE *file;
    char filename[] = "sample.txt";
    char ch;
    
    int characters = 0;
    int words = 0;
    int lines = 0;
    int in_word = 0; // Flags whether we are currently inside a word

    // Open the file in read mode
    file = fopen(filename, "r");
    
    // Check if the file exists
    if (file == NULL) {
        printf("Could not open file %s\n", filename);
        return 1;
    }

    // Read file character by character
    while ((ch = fgetc(file)) != EOF) {
        characters++; // Count every character

        // Check for newlines to count lines
        if (ch == '\n') {
            lines++;
        }

        // Check for whitespace (spaces, tabs, newlines)
        if (isspace(ch)) {
            in_word = 0; // We hit a space, so we are no longer in a word
        } else {
            // If it's not a space and we weren't already in a word, it's a new word
            if (!in_word) {
                in_word = 1;
                words++;
            }
        }
    }

    // Edge case: If the file is not empty and doesn't end with a newline,
    // we still need to count the very last line.
    if (characters > 0 && ch != '\n') {
        lines++;
    }

    // Close the file stream
    fclose(file);

    // Print the results
    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    return 0;
}
