/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Write a C program to check if a given Number is Zero or Positive or Negative Using if...else statement.*/

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num == 0)
    {
        printf("Number is ZERO");
    }
    else if(num > 0)
    {
        printf("Number is POSITIVE");
    }
    else
    {
        printf("Number is NEGATIVE");
    }

    return 0;
}