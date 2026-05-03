#include <stdio.h>

int main(){

    // WEIGHT CONVERSION CALCULATOR

    double kgs = 0.0;
    double pounds = 0.0;
    int option = 0;

    printf("Weight Conversion Calculator\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &option);

    if(option = 1){ // Kilograms to Pounds
        printf("Enter the weight in kilograms: ");
        scanf("%lf", &kgs);

        printf("%.2lf kilograms is equal to %.2lf", kgs, kgs * 2.20462);
    
    } else if( option = 2){ // Pounds to Kilograms
        printf("Enter the weight in pounds: ");
        scanf("%lf", &pounds);

        printf("%.2lf pounds is equal to %.2lf", pounds, pounds / 2.20462);
    
    } else{ // Invalid option
        printf("Not a valid option");

    }


    return 0;
}