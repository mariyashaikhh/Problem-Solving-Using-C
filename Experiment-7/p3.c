/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Write a function to calculate and display the total amount, take value for principle 
amount p, rate of interest r and period n from user. Find out the Total_amount using the 
equation Total_amount = Total_amount * (1+ r) (for number of period n, initialize 
Total_amount with p).Modify program for returning total amount.*/

#include <stdio.h>
float Total_amount(float p, float r, int n);
int main()
{
    float p, r, amount;
    int n;

    printf("Enter principal, rate and period: ");
    scanf("%f %f %d", &p, &r, &n);

    amount = Total_amount(p, r, n);

    printf("Total amount = %f", amount);

    return 0;
}
float Total_amount(float p, float r, int n)
{
    int i;

    for(i = 1; i <= n; i++)
        p = p * (1 + r);

    return p;
}

