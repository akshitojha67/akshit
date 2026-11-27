/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>

int main() {
    char sourceFile[100], destFile[100];
    FILE *srcPtr, *destPtr;
    int ch;

    // Take source filename from the user
    printf("Enter the source filename: ");
    scanf("%99s", sourceFile);

    // Take destination filename from the user
    printf("Enter the destination filename: ");
    scanf("%99s", destFile);

    // Open source file in read mode
    srcPtr = fopen(sourceFile, "r");
    if (srcPtr == NULL) {
        printf("Error: Cannot open source file %s\n", sourceFile);
        return 1;
    }

    // Open destination file in write mode
    destPtr = fopen(destFile, "w");
    if (destPtr == NULL) {
        printf("Error: Cannot open destination file %s\n", destFile);
        fclose(srcPtr);
        return 1;
    }

    // Copy contents character by character using fgetc() and fputc()
    while ((ch = fgetc(srcPtr)) != EOF) {
        fputc(ch, destPtr);
    }

    // Close both files
    fclose(srcPtr);
    fclose(destPtr);

    printf("File copied successfully to %s\n", destFile);

    return 0;
}
