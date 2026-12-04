/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Implement sorting of n numbers in ascending order using function (pass array as argument 
to the function)*/
 
#include<stdio.h>
void sortArray(int a[],int n);
int main()
{
	int i,n,a[100];

	printf("Enter the number of elements: ");
	scanf("%d",&n);

	printf("Enter the elements: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}

	sortArray(a,n);

	printf("Sorted Array: ");
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}

	return 0;
}

void sortArray(int a[],int n)
{
	int i,j,temp;

	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j] > a[j+1])
			{
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}

}