/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//W.A.P which prepare calculator using switch case.

#include <stdio.h>

int main()
{
    int FirstNumber, SecondNumber;
    char operator;

    printf("Enter first number: ");
    scanf("%d", &FirstNumber);

    printf("Enter second number: ");
    scanf("%d", &SecondNumber);

    printf("Enter operator ( +, -, *, /, % ): ");
    scanf(" %c", &operator);

    switch(operator)
    {
        case '+':
            printf("Result = %d", FirstNumber + SecondNumber);
            break;

        case '-':
            printf("Result = %d", FirstNumber - SecondNumber);
            break;

        case '*':
            printf("Result = %d", FirstNumber * SecondNumber);
            break;

        case '/':
            if(SecondNumber != 0)
                printf("Result = %d", FirstNumber / SecondNumber);
            else
                printf("Error!!Cannot divide by zero.");
            break;

        case '%':
        	printf("Result =%d", FirstNumber % SecondNumber);
        break;

        default:
            printf("Invalid Operator");
    }

    return 0;
} 