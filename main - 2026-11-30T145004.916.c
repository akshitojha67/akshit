/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    // Initialize struct with default values
    struct Student s1 = {"Default", 0, 0};
    
    // Create a pointer to the struct
    struct Student *ptr = &s1;

    char newName[50];
    int newRoll, newMarks;

    // Read input
    printf("Student pointer modifying values: ");
    scanf("%s %d %d", newName, &newRoll, &newMarks);

    // Modify struct members using the -> operator
    strcpy(ptr->name, newName);
    ptr->roll = newRoll;
    ptr->marks = newMarks;

    // Display modified data using the -> operator
    printf("Modified Data: Name: %s | Roll: %d | Marks: %d\n", ptr->name, ptr->roll, ptr->marks);

    return 0;
}
