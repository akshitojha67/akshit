/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

void findLongestWord(char str[]) {
    int max_len = 0, curr_len = 0;
    int max_start = 0, curr_start = 0;
    int i = 0;

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            curr_len++;
        } else {
            if (curr_len > max_len) {
                max_len = curr_len;
                max_start = curr_start;
            }
            curr_len = 0;
            curr_start = i + 1;
        }
        
        if (str[i] == '\0') {
            break;
        }
        i++;
    }

    printf("Output: ");
    for (int j = max_start; j < max_start + max_len; j++) {
        putchar(str[j]);
    }
    printf("\n");
}

int main() {
    char str[100];
    
    // Read a sentence from the user (or use a hardcoded string)
    strcpy(str, "I love programming");
    
    findLongestWord(str);
    
    return 0;
}
