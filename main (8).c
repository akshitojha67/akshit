/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time;
    double simple_interest, compound_interest, amount;

    // Reading principal, rate, and time from user input
    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3) {
        return 1;
    }

    // Calculating Simple Interest: SI = (P * R * T) / 100
    simple_interest = (principal * rate * time) / 100;

    // Calculating Compound Interest: CI = P * (1 + R/100)^T - P
    amount = principal * pow((1 + rate / 100), time);
    compound_interest = amount - principal;

    // Printing the output formatted to match the test cases
    // %.2g removes unnecessary trailing zeros for whole numbers
    printf("Simple Interest=%.2g, Compound Interest=%.2f\n", simple_interest, compound_interest);

    return 0;
}
