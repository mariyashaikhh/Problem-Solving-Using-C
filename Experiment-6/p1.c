/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P that will read two strings. 
       If given two strings are same then print “Given strings are same”. 
       If given two strings are not same then print “Given strings are not same” 
.      (without using strcmp() function)*/

#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i, same = 1;

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    for(i = 0; a[i] != '\0' || b[i] != '\0'; i++)
    {
        if(a[i] != b[i])
        {
            same = 0;
            break;
        }
    }

    if(same == 1)
        printf("Given strings are same");
    else
        printf("Given strings are not same");

    return 0;
}