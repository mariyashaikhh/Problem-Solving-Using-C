/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Find out the Minimum and Maximum number from the given 1-D array without sorting 
the array. Also swap position of Minimum and Maximum number.*/

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int min, max, minP, maxP, temp;
    maxP = 0;
    minP = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
    }

    min = max = a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minP = i;
        }

        if(a[i] > max)
        {
            max = a[i];
            maxP = i;
        }
    }

    printf("Minimum = %d\n", min);
    printf("Minimum Position = %d\n",minP);
    printf("Maximum = %d\n", max);
    printf("Maximum Position = %d\n",maxP);

    temp = a[minP];
    a[minP] = a[maxP];
    a[maxP] = temp;

    printf("Array after swapping min and max:\n");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}