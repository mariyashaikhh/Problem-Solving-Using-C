/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/* Store information of 10 persons. Information includes name and age. But criteria is for   
the child (age<=18) display age in form of full birth date(dd-mm-yyyy), for an adult the 
age should be in years only(Current year-Birth year), while for aged person(age>60) 
display message “old person”. */

#include <stdio.h>

#define CURRENT_YEAR 2026

union Details
{
    struct
    {
        int day;
        int month;
        int year;
    } birthdate;
};

struct Person
{
    char name[50];
    union Details info;
};

int main()
{
    struct Person p[10];
    int age, i;

    printf("Enter details of 10 persons:\n");

    for(i = 0; i < 10; i++)
    {
        printf("\nPerson %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", p[i].name);

        printf("Enter birth date (dd mm yyyy): ");
        scanf("%d %d %d",
              &p[i].info.birthdate.day,
              &p[i].info.birthdate.month,
              &p[i].info.birthdate.year);
    }

    printf("\n----- PERSON INFORMATION -----\n");

    for(i = 0; i < 10; i++)
    {
        age = CURRENT_YEAR - p[i].info.birthdate.year;

        printf("\nName: %s\n", p[i].name);

        if(age <= 18)
        {
            printf("Birth Date: %02d-%02d-%04d\n",
                   p[i].info.birthdate.day,
                   p[i].info.birthdate.month,
                   p[i].info.birthdate.year);
        }
        else if(age > 60)
        {
            printf("Old person\n");
        }
        else
        {
            printf("Age: %d years\n", age);
        }
    }

    return 0;
}


   