/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Write a function to calculate and display the total amount, take value for principle 
amount p, rate of interest r and period n from user. Find out the Total_amount using the 
equation Total_amount = Total_amount * (1+ r) (for number of period n, initialize 
Total_amount with p)*/

#include <stdio.h>
void Total_amount(void);
int main()
{
    Total_amount();

    return 0;
}
void Total_amount()
{
    float p, r, amount;
    int n, i;

    printf("Enter principal, rate and period: ");
    scanf("%f %f %d", &p, &r, &n);

    amount = p;

    for(i = 1; i <= n; i++)
        amount = amount * (1 + r);

    printf("Total amount = %.2f", amount);
}

