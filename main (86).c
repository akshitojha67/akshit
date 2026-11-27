/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    char str[1000];
    int i, spaces = 0, digits = 0, specialChars = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            spaces++;
        } else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        } else if ((str[i] < 'A' || (str[i] > 'Z' && str[i] < 'a') || str[i] > 'z') && str[i] != '\n') {
            specialChars++;
        }
    }

    printf("Spaces=%d, Digits=%d, Special=%d\n", spaces, digits, specialChars);
    return 0;
}
```

### How it works:
* **`fgets()`**: Reads the input string safely, including spaces.
* **`for` loop**: Iterates through each character of the string until it hits the null terminator (`\0`).
* **Conditions**:
  * Checks if the character is a space (`' '`).
  * Checks if the character is a digit between `'0'` and `'9'`.
  * Excludes newline characters (`\n`) captured by `fgets` and counts any character that is not a letter or digit as a special character.
