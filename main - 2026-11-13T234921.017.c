/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

enum Month {
    JAN = 1, FEB, MAR, APR, MAY, JUN,
    JUL, AUG, SEP, OCT, NOV, DEC, INVALID
};

enum Month getMonthFromString(const char *str) {
    if (strcmp(str, "JAN") == 0) return JAN;
    if (strcmp(str, "FEB") == 0) return FEB;
    if (strcmp(str, "MAR") == 0) return MAR;
    if (strcmp(str, "APR") == 0) return APR;
    if (strcmp(str, "MAY") == 0) return MAY;
    if (strcmp(str, "JUN") == 0) return JUN;
    if (strcmp(str, "JUL") == 0) return JUL;
    if (strcmp(str, "AUG") == 0) return AUG;
    if (strcmp(str, "SEP") == 0) return SEP;
    if (strcmp(str, "OCT") == 0) return OCT;
    if (strcmp(str, "NOV") == 0) return NOV;
    if (strcmp(str, "DEC") == 0) return DEC;
    return INVALID;
}

int main() {
    char input[10];
    
    // Read the month abbreviation (e.g., JAN, FEB)
    if (scanf("%9s", input) != 1) {
        return 1;
    }

    enum Month m = getMonthFromString(input);

    switch (m) {
        case JAN:
        case MAR:
        case MAY:
        case JUL:
        case AUG:
        case OCT:
        case DEC:
            printf("31 days\n");
            break;
        case APR:
        case JUN:
        case SEP:
        case NOV:
            printf("30 days\n");
            break;
        case FEB:
            printf("28 or 29 days\n");
            break;
        default:
            printf("Invalid month\n");
            break;
    }

    return 0;
}
