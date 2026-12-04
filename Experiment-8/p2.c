/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Implement Sum of digits of a given number using Recursion.
 
#include<stdio.h>
int calSumOfDigits(int x);
int main()
{
	int x,answer;

	printf("Enter the number: ");
	scanf("%d",&x);

	answer = calSumOfDigits(x);

	printf("Answer=%d",answer);

	return 0;
}

int calSumOfDigits(int x)
{
	int LastDigit,answer;
	if(x == 0)
		return x;

	LastDigit= x % 10;
	answer = LastDigit + calSumOfDigits(x / 10);
		return answer;
}