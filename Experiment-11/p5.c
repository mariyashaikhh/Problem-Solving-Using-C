/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/
 
//WAP to check the given nxn matrix is symmetric or not using pointer.  

#include <stdio.h>
int main()
{
    int a[10][10], n, i, j;
    int flag = 1;

    printf("Enter size of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", (*(a+i)+j));
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(*(a+i)+j) != *(*(a+j)+i))
            {
                flag = 0;
                break;
            }
        }
    }

    if(flag == 1)
        printf("Matrix is symmetric");
    else
        printf("Matrix is not symmetric");

    return 0;
}
