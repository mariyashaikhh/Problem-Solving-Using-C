/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P to convert the temperature unit from Fahrenheit to Celsius using the formula (C = (F – 32) / 1.8)*/

#include <stdio.h>

int main()
{
    float F, C;

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &F);

    C = (F - 32) / 1.8;

    printf("Temperature in Celsius = %.2f", C);

    return 0;
}