/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P to determine whether input number is ODD or EVEN. Display appropriate message.*/

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num % 2 == 0)
    {
        printf("Number is EVEN");
    }
    else
    {
        printf("Number is ODD");
    }

    return 0;
}