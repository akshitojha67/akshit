/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    double cp, sp;
    
    // Read Cost Price and Selling Price
    if (scanf("%lf %lf", &cp, &sp) != 2) {
        return 1;
    }
    
    // Check for Profit, Loss, or Breakeven
    if (sp > cp) {
        double profit_percent = ((sp - cp) / cp) * 100;
        printf("Profit %.0f%%\n", profit_percent);
    } 
    else if (cp > sp) {
        double loss_percent = ((cp - sp) / cp) * 100;
        printf("Loss %.0f%%\n", loss_percent);
    } 
    else {
        printf("No Profit No Loss\n");
    }
    
    return 0;
}
