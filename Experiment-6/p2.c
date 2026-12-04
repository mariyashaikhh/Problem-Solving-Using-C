/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P which convert all lower case characters of a given string into upper case and all 
upper case characters of a given string into lower case. Also count number of characters 
of a given string.*/

#include <stdio.h>

int main()
{
    char a[100];
    int i, count = 0;

    printf("Enter a string: ");
    scanf("%s", a);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] >= 'a' && a[i] <= 'z')
            a[i] = a[i] - 32;
        else if(a[i] >= 'A' && a[i] <= 'Z')
            a[i] = a[i] + 32;

        count++;
    }

    printf("Converted string = %s\n", a);
    printf("Number of characters = %d", count);

    return 0;
}