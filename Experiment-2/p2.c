/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Assume that any month is of 30 days. Now you are given total days. Find out the exact number of Years, Months & Days.*/

#include <stdio.h>

int main()
{

    int TotalDays, Years, Months, Days;

    printf("Enter total days: ");
    scanf("%d", &TotalDays);

    Years = TotalDays / 365;
    TotalDays = TotalDays - (365 * Years);

    Months = TotalDays / 30;
    Days = TotalDays - (30 * Months);

    printf("Years = %d\n", Years);
    printf("Months = %d\n", Months);
    printf("Days = %d\n", Days);

    return 0;
}
