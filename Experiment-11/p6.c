/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*WAP to store data for n number of student (i.e. student name, id and percentage) and 
display the detail of a student who got the highest percentage. Implement the program 
using the concept of pointers and structures.*/

#include <stdio.h>
struct student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct student s[100];
    struct student *p;
    int n, i, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i+1);

        printf("Enter name: ");
        scanf("%s", &p[i].name);

        printf("Enter ID: ");
        scanf("%d", &p[i].id);

        printf("Enter percentage: ");
        scanf("%f", &p[i].percentage);
    }

    for(i = 1; i < n; i++)
    {
        if(p[i].percentage > p[max].percentage)
        {
            max = i;
        }
    }

    printf("\nStudent with highest percentage:\n");

    printf("Name = %s\n", p[max].name);
    printf("ID = %d\n", p[max].id);
    printf("Percentage = %.2f",p[max].percentage);

    return 0;
}
