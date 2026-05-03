#include <stdio.h>
#include <math.h>

int main(){

    // COMPOUND INTEREST CALCULATOR

    double principal = 0.0;
    double interestRate = 0.0;
    double compoundTimes = 0.0;
    double total= 0.0;
    int years = 0; 

    printf("Compound Interest Calculator\n");
    printf("Enter the principal (P): ");
    scanf("%lf", &principal);

    printf("Enter the interest rate %% (r): ");
    scanf("%lf", &interestRate);
    interestRate = interestRate / 100; // percentage to decimal

    printf("Enter the # of years (t): ");
    scanf("%d", &years);

    printf("Enter # of times compounded per year (n): ");
    scanf("%lf", &compoundTimes);

    total = principal * pow((1 + (interestRate / compoundTimes)), compoundTimes * years);

    printf("After %d year(s), the total will be $%.2lf", years, total);

    return 0;
}