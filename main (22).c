/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int days;
    int fine = 0;

    // Read the number of late days from the user
    if (scanf("%d", &days) != 1) {
        return 1;
    }

    // Calculate the fine based on progressive tier rules
    if (days > 30) {
        printf("Membership Cancelled\n");
    } else {
        if (days <= 5) {
            fine = days * 2;
        } else if (days <= 10) {
            fine = (5 * 2) + (days - 5) * 4;
        } else {
            fine = (5 * 2) + (5 * 4) + (days - 10) * 6;
        }
        printf("Fine \u20B9%d\n", fine);
    }

    return 0;
}
