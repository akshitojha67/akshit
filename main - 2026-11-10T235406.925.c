/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char name[50];
    int age;

    // Open info.txt in write mode
    FILE *file = fopen("info.txt", "w");

    // Check if the file opened successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Take user input
    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Age: ");
    scanf("%d", &age);

    // Write name and age to the file using fprintf()
    fprintf(file, "Name: %s, Age: %d\n", name, age);

    // Close the file
    fclose(file);

    // Display confirmation message
    printf("File created successfully! Data written to info.txt\n");

    return 0;
}
