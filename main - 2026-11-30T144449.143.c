/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp;

    FILE *fp;

    // Taking employee details
    printf("Enter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Name: ");
    scanf("%s", emp.name);

    printf("Enter Employee Salary: ");
    scanf("%f", &emp.salary);

    // Writing data into binary file
    fp = fopen("employee.dat", "wb");

    if (fp == NULL) {
        printf("File cannot be opened!");
        return 1;
    }

    fwrite(&emp, sizeof(emp), 1, fp);
    fclose(fp);

    // Reading data from binary file
    fp = fopen("employee.dat", "rb");

    if (fp == NULL) {
        printf("File cannot be opened!");
        return 1;
    }

    fread(&emp, sizeof(emp), 1, fp);

    // Displaying employee details
    printf("\nEmployee Details:\n");
    printf("Employee ID: %d\n", emp.id);
    printf("Employee Name: %s\n", emp.name);
    printf("Employee Salary: %.2f\n", emp.salary);

    fclose(fp);

    return 0;
}