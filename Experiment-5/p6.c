/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

// W.A.P which delete particular element enter by user. 

#include <stdio.h>

int main()
{
    int a[100], n, i, index;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the index to delete: ");
    scanf("%d", &index);

    // Shift elements to the left
    for(i = index; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--;

    printf("Array after deletion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}