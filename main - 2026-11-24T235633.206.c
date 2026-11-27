/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Define the structure for a student
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student students[5];
    int i;

    // Input details for 5 students
    printf("Enter details of 5 students:\n");
    for (i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name); // Reads full name including spaces
        printf("Roll: ");
        scanf("%d", &students[i].roll);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Print details in a tabular list
    printf("\n--------------------------------------------------\n");
    printf("%-10s %-25s %-10s\n", "Roll", "Name", "Marks");
    printf("--------------------------------------------------\n");
    
    for (i = 0; i < 5; i++) {
        printf("%-10d %-25s %-10.2f\n", students[i].roll, students[i].name, students[i].marks);
    }
    printf("--------------------------------------------------\n");

    return 0;
}
