/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//W.A.P which insert element at particular index enter by user.

#include <stdio.h>

int main()
{
    int a[100], n, i, element, index;

    // Enter number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Enter array elements
    printf("Enter the elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Enter element and index
    printf("Enter the element to insert: ");
    scanf("%d", &element);

    printf("Enter the index at which to insert: ");
    scanf("%d", &index);

    // Shift elements to the right
    for(i = n; i > index; i--)
    {
        a[i] = a[i - 1];
    }

    // Insert the element
    a[index] = element;

    n++;

    // Display array
    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}