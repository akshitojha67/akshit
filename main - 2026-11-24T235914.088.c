/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Define the Student structure
struct Student {
    char name[50];
    int roll;
    int marks;
};

// Function to find and return the top student's structure
struct Student getTopStudent(struct Student s[], int n) {
    struct Student top = s[0]; // Assume the first student is the topper initially

    for (int i = 1; i < n; i++) {
        if (s[i].marks > top.marks) {
            top = s[i]; // Update top student structure
        }
    }
    return top; // Return the entire structure
}

int main() {
    int n;
    
    // Read number of students
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    struct Student students[n];

    // Read student details: Name, Roll, Marks
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].roll, &students[i].marks);
    }

    // Receive the returned structure
    struct Student topper = getTopStudent(students, n);

    // Print output in the required format
    printf("Top Student: %s | Roll: %d | Marks: %d\n", topper.name, topper.roll, topper.marks);

    return 0;
}
