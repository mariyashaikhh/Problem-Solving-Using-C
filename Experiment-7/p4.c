/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Prepare calculator by using concept of function. Create separate functions for addition, 
subtraction, multiplication and division.*/

#include <stdio.h>
float add(float a, float b);
float sub(float a, float b);
float mul(float a, float b);
float div(float a, float b);
int main()
{
    float a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Result = %f", add(a, b));
            break;

        case 2:
            printf("Result = %f", sub(a, b));
            break;

        case 3:
            printf("Result = %f", mul(a, b));
            break;

        case 4:
            if(b != 0)
                printf("Result = %f", div(a, b));
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

float add(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float mul(float a, float b)
{
    return a * b;
}

float div(float a, float b)
{
    return a / b;
}

