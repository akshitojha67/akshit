/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char str[100];
    int count = 0;

    // Read string from standard input (handles spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Iterate through each character until the null terminator or newline
        while (str[count] != '\0' && str[count] != '\n') {
            count++;
        }
        printf("%d\n", count);
    }
    return 0;
}
