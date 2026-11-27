/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char str[100];
    
    // Read string from the user
    printf("Enter a string: ");
    scanf("%s", str);
    
    // Loop through each character until the null terminator ('\0')
    for (int i = 0; str[i] != '\0'; i++) {
        printf("%c\n", str[i]);
    }
    
    return 0;
}
