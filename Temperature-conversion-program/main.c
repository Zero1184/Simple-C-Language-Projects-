#include <stdio.h>

int main(){

    // TEMPERATURE CONVERSION PROGRAM

    double celsius = 0.0;
    double fh = 0.0;
    char option = '\0';

    printf("Temperature Conversion Programn\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Enter 'C' if the temp is in Celsius or 'F' in Fahrenheit: ");
    scanf("%c", &option);

    if(option == 'C'){ // C to F
        printf("Enter the temperature in Celsius: ");
        scanf("%lf", &celsius);

        printf("%.2lf Celsius is equal to %.2lf Fahrenheit", celsius, (celsius * (9.0 / 5.0)) + 32);

    } else if(option == 'F'){ // F to C
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%lf", &fh);

        printf("%.2lf Fahrenheit is equal to %.2lf Celsius", fh, (fh - 32) / 1.8);

    } else{
        printf("Invalid Enter");

    }



}