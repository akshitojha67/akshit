/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main() {
    char filename[100];
    FILE *file;

    // Ask the user for a filename
    printf("Enter filename: ");
    scanf("%99s", filename);

    // Try to open the file in read mode
    file = fopen(filename, "r");

    // Check if the file pointer is NULL
    if (file == NULL) {
        printf("Error: File does not exist!\n");
    } else {
        printf("File opened successfully.\n");
        
        // Read and display its content
        char ch;
        while ((ch = fgetc(file)) != EOF) {
            putchar(ch);
        }
        
        // Close the file
        fclose(file);
    }

    return 0;
}
