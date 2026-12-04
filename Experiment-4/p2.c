/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//W.A.P that computes and prints the Factorial of a given number. 

#include <stdio.h>

int main()
{
    int n, i, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);

    return 0;
}
