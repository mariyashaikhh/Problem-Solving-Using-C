/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Find out sum and average of N numbers using array.

#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    //Read numbers and calculate their sum
    for(i = 0; i < n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    //Calculate the average
    avg = (float)sum / n;

    //Display the sum and average
    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}