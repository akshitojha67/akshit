/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

enum TrafficLight {
    RED,
    YELLOW,
    GREEN,
    LIGHT_COUNT // Helper constant to track the number of items
};

int main() {
    // Array of strings matching the enum order
    const char *lightNames[] = {
        "RED",
        "YELLOW",
        "GREEN"
    };

    // Loop through the enum values
    for (int i = RED; i < LIGHT_COUNT; i++) {
        printf("%s=%d\n", lightNames[i], i);
    }

    return 0;
}
