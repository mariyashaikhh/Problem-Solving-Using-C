/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Write integer numbers to a file. Read them back and find average of all numbers. 

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, sum = 0, count = 0;
    float avg;

    fp = fopen("number.txt", "w");

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("number.txt", "r");

    while (fscanf(fp, "%d", &num) != EOF)
    {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    avg = (float)sum / count;

    printf("Average = %.2f", avg);

    return 0;
}
