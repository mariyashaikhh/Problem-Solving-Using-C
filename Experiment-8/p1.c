/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Implement Exponent function using recursive logic. (exp(x,y) = xy)

#include<stdio.h>
int power(int x,int y);
int main()
{
    int x,y,answer;

    printf("Enter the base x: ");
    scanf("%d",&x);

    printf("Enter the power y: ");
    scanf("%d",&y);

    answer = power(x,y);

    printf("Answer=%d",answer);

    return 0;
}

int power(int x,int y)
{
    if(y == 0)
        return 1;
    else
        return(x * power(x, y-1));
}