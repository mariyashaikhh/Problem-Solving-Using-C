/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Create a structure item with three members name, price and quantity. Read information of 
one item. After reading information of one item update price and quantity of that item by 
calling update function with necessary arguments. Finally print updated value of item.*/

#include <stdio.h>

struct item
{
    char name[50];
    float price;
    int quantity;
};

void update(struct item *p, float newprice, int newquantity)
{
    p->price = newprice;
    p->quantity = newquantity;
}

int main()
{
    struct item p;
    float newprice;
    int newquantity;

    printf("Enter Item Name: ");
    scanf("%s", p.name);

    printf("Enter Item Price: ");
    scanf("%f", &p.price);

    printf("Enter Item Quantity: ");
    scanf("%d", &p.quantity);

    printf("\nEnter Updated Price: ");
    scanf("%f", &newprice);

    printf("Enter Updated Quantity: ");
    scanf("%d", &newquantity);

    update(&p, newprice, newquantity);

    printf("\nUpdated Item Details:\n");
    printf("Name: %s\n", p.name);
    printf("Price: %.2f\n", p.price);
    printf("Quantity: %d\n", p.quantity);

    return 0;
}
