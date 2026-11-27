/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

// Define a structure to hold student details
struct Student {
    char name[50];
    int roll;
    int marks;
};

int main() {
    int n;
    
    // Read the number of students
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    struct Student students[n];
    int maxIndex = 0;

    // Input student details and track the highest marks
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].roll, &students[i].marks);
        
        if (students[i].marks > students[maxIndex].marks) {
            maxIndex = i;
        }
    }

    // Print the topper's details
    printf("Topper: %s (Marks: %d)\n", students[maxIndex].name, students[maxIndex].marks);

    return 0;
}
