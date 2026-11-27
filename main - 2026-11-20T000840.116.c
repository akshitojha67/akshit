/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

int main() {
    char role[20];
    enum Role r;

    scanf("%s", role);

    if (strcmp(role, "ADMIN") == 0) {
        r = ADMIN;
    }
    else if (strcmp(role, "USER") == 0) {
        r = USER;
    }
    else if (strcmp(role, "GUEST") == 0) {
        r = GUEST;
    }
    else {
        printf("Invalid Role");
        return 0;
    }

    switch (r) {
        case ADMIN:
            printf("Welcome Admin!");
            break;

        case USER:
            printf("Welcome User!");
            break;

        case GUEST:
            printf("Welcome Guest!");
            break;
    }

    return 0;
}