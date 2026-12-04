/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Read two string from user. Copy last 3 characters of second string to the end of first string 
by passing strings to the function.*/

#include<stdio.h>
#include<string.h>
void copyString(char str1[],char str2[]);
int main()
{
	char str1[100],str2[50];

	printf("Enter the first string: ");
	scanf("%s",str1);

	printf("Enter the second string: ");
	scanf("%s",str2);

	copyString(str1,str2);

	printf("The resulting string is: ");
	printf("%s",str1);

	return 0;
}

void copyString(char str1[],char str2[])
{
	int i,j;

	i = strlen(str1);
	j = strlen(str2) - 3;

	while(str2[j] != 0)
	{
		str1[i] = str2[j];
		i++;
		j++;
	}

	str1[i] = 0;
}