/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Create a structure containing information of products viz, id, name, price etc. Implement 
search function on basis of id of product and displays its respective name and price.*/

#include <stdio.h>

struct product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct product p[5];
    int i, search, found = 0;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter Product Name: ");
        scanf("%s", p[i].name);

        printf("Enter Product Price: ");
        scanf("%f", &p[i].price);
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(p[i].id == search)
        {
            printf("\nProduct Found!");
            printf("\nProduct Name: %s", p[i].name);
            printf("\nProduct Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nProduct Not Found!");

    return 0;
}
