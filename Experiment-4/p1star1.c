/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P to print the following pattern. 
     *
    * *
   * * *
  * * * *
 * * * * * */

#include<stdio.h>

int main()
{
	int i,j,k;

	for(i=1;i<=5;i++)
	{
		for(k=1;k<=(5-i);k++)
		{
			printf(" ");
		}

		for(j=1;j<=i;j++)
		{
			printf("* ");
		}

		printf("\n");
	}

	return 0;
}
