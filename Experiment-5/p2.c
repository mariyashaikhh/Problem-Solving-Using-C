/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Find out multiplication of two 3X3 matrices. 

#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j, k;
    
    //Input elements of first matrix
    printf("Enter first matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    //Input elements of second matrix
    printf("Enter second matrix:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);

    //Multiply the two matrices
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            c[i][j] = 0;

            for(k = 0; k < 3; k++)
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
        }
    }

    //Display the resultant matrix
    printf("Multiplication of matrices:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
            printf("%d\t", c[i][j]);

        printf("\n");
    }

    return 0;
}