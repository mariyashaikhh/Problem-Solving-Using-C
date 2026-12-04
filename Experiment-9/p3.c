/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Create a structure containing information of products viz, id, name, price etc. Implement 
search function on basis of id of product and displays its respective name and price.
Sort product details according to name(alphabetically order)*/ 

#include <stdio.h>
#include <string.h>

struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[5], temp;
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter Product Name: ");
        scanf("%s", p[i].name);

        printf("Enter Product Price: ");
        scanf("%f", &p[i].price);
    }

    for(i = 0; i < 5; i++)
    {
        for(j = i + 1; j < 5; j++)
        {
            if(strcmp(p[i].name, p[j].name) > 0)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    printf("\nProducts in Alphabetical Order:\n");
    printf("\nID\tName\tPrice\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n",
        p[i].id, p[i].name, p[i].price);
    }

    return 0;
}
