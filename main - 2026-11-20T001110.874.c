/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    enum Gender gender;
};

int main() {
    char input[50];
    struct Person p;

    // Read input in the format "Gender=MALE"
    if (scanf("Gender=%s", input) == 1) {
        if (strcmp(input, "MALE") == 0) {
            p.gender = MALE;
        } else if (strcmp(input, "FEMALE") == 0) {
            p.gender = FEMALE;
        } else {
            p.gender = OTHER;
        }

        // Print the person's gender based on the enum value
        switch (p.gender) {
            case MALE:
                printf("Male\n");
                break;
            case FEMALE:
                printf("Female\n");
                break;
            case OTHER:
                printf("Other\n");
                break;
        }
    }

    return 0;
}
