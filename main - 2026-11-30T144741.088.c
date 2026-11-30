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
    int roll_no;
    int marks;
};

int areIdentical(struct Student s1, struct Student s2) {
    if (strcmp(s1.name, s2.name) == 0 && s1.roll_no == s2.roll_no && s1.marks == s2.marks) {
        return 1;
    }
    return 0;
}

int main() {
    struct Student s1, s2;

    scanf("%s %d %d", s1.name, &s1.roll_no, &s1.marks);
    scanf("%s %d %d", s2.name, &s2.roll_no, &s2.marks);

    if (areIdentical(s1, s2)) {
        printf("Same\n");
    } else {
        printf("Not Same\n");
    }

    return 0;
}
