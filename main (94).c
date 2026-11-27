/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

bool isRotation(char* s1, char* s2) {
    int len1 = strlen(s1);
    int len2 = strlen(s2);

    // If lengths are not equal, s2 cannot be a rotation of s1
    if (len1 != len2) {
        return false;
    }

    // Allocate memory for s1 + s1
    char* temp = (char*)malloc(2 * len1 + 1);
    if (temp == NULL) {
        return false;
    }

    strcpy(temp, s1);
    strcat(temp, s1);

    // Check if s2 is a substring of temp
    bool result = (strstr(temp, s2) != NULL);

    free(temp);
    return result;
}

int main() {
    char str1[100], str2[100];

    // Example 1
    strcpy(str1, "abcde");
    strcpy(str2, "deabc");
    if (isRotation(str1, str2)) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    // Example 2
    strcpy(str1, "abc");
    strcpy(str2, "acb");
    if (isRotation(str1, str2)) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    return 0;
}
