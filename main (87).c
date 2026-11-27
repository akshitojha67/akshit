/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void replaceSpaces(char *str) {
    int i = 0;
    
    // Loop through the string until the null terminator is reached
    while (str[i] != '\0') {
        if (str[i] == ' ') {
            str[i] = '-';
        }
        i++;
    }
}

int main() {
    // Sample Input
    char str[] = "hello world";
    
    // Process the string
    replaceSpaces(str);
    
    // Print the Output
    printf("%s\n", str);
    
    return 0;
}
