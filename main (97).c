/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char name[100];
    int i = 0, start = 0;

    fgets(name, sizeof(name), stdin);

    while (name[i] != '\0' && name[i] != '\n') {
        if (name[i] == ' ') {
            printf("%c.", name[start]);
            start = i + 1;
        }
        i++;
    }

    printf(" %s", name + start);

    return 0;
}