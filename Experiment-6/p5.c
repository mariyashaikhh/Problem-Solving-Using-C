/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//W.A.P which find the reverse of a given string.

#include <stdio.h>

int main()
{
    char a[100];
    int i, len = 0;

    printf("Enter a string: ");
    scanf("%s", a);

    for(i = 0; a[i] != '\0'; i++)
        len++;

    printf("Reverse string = ");

    for(i = len - 1; i >= 0; i--)
        printf("%c", a[i]);

    return 0;
}