/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Swap/exchange values of two integer variables using function. Use pointers.

#include<stdio.h>
void swapIntegers(int *a,int *b);
int main()
{
	int a,b;

	printf("Enter the two numbers: ");
	scanf("%d %d",&a,&b);

	printf("Integer variables before swapping:\n");
    printf("a = %d\nb = %d\n", a, b);


	swapIntegers(&a,&b);

	printf("Integer variables after swapping:\n");
	printf("a = %d\nb = %d",a,b);

	return 0;
}

void swapIntegers(int *a,int *b)
{
	int temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
