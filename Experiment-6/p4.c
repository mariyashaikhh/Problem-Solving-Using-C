/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P which check whether given string is palindrome or not.*/
#include <stdio.h>

int main()
{
    char a[100];
    int i, len = 0, same = 1;

    printf("Enter a string: ");
    scanf("%s", a);

    for(i = 0; a[i] != '\0'; i++)
        len++;

    for(i = 0; i < len / 2; i++)
    {
        if(a[i] != a[len - 1 - i])
        {
            same = 0;
            break;
        }
    }

    if(same == 1)
        printf("String is palindrome");
    else
        printf("String is not palindrome");

    return 0;
}