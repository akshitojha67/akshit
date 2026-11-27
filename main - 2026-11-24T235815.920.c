/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Define the structure
struct Student {
    char name[50];
    int roll;
    int marks;
};

// Function that accepts a structure by value and prints its members
void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll, s.marks);
}

int main() {
    struct Student s1;

    // Read input values
    scanf("%s %d %d", s1.name, &s1.roll, &s1.marks);

    // Pass the structure to the function
    printStudent(s1);

    return 0;
}
