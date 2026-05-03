#include <stdio.h>
#include <math.h>

int main(){

    //CIRCLE CALCULATOR

    double radius = -1.0;
    double area = 0.0;
    double surfaceArea = 0.0;
    double volume = 0.0;
    const double PI = 3.14159;

    while(1){

        printf("Circle Calculator\n");
        printf("Enter the radius (Type '0' to finish the program): ");

        if(scanf("%lf", &radius) == 1 && radius > 0.0){
            area = pow(radius, 2) * PI; 
            surfaceArea = 4 * PI * pow(radius, 2);
            volume = (4.0 / 3.0) * PI * pow(radius, 3);

            printf("Area: %.2lf\n", area);
            printf("Surface area: %.2lf\n", surfaceArea);
            printf("Volume: %.2lf\n", volume);

        } else if (radius == 0.0){
            printf("End of the program\n");
            break;

        } else{
            printf("Invalid radius\n");
            radius = -1.0;

            char c = '\0';

            while((c = getchar()) != '\n' && c != EOF);
        }
    }

    return 0;
}


