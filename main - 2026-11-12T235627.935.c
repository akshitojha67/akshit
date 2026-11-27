/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    FILE *file;
    int num, count = 0;
    long long sum = 0;
    double average = 0.0;

    // Open the file in read mode
    file = fopen("numbers.txt", "r");

    // Check if the file exists and opened successfully
    if (file == NULL) {
        printf("Error: Could not open numbers.txt\n");
        return 1;
    }

    // Read integers until the end of the file
    while (fscanf(file, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    // Close the file
    fclose(file);

    // Calculate the average (avoid division by zero if file is empty)
    if (count > 0) {
        average = (double)sum / count;
    }

    // Print the results
    printf("Sum = %lld\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
