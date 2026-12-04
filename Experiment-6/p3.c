/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P which searches for the pattern (sub string) in the subject string (main string) and 
returns the position/index of the start of the string where match is found.*/

#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i, j, found = 0;

    printf("Enter main string: ");
    scanf("%s", a);

    printf("Enter substring: ");
    scanf("%s", b);

    for(i = 0; a[i] != '\0'; i++)
    {
        for(j = 0; b[j] != '\0'; j++)
        {
            if(a[i + j] != b[j])
                break;
        }

        if(b[j] == '\0')
        {
            printf("Substring found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Substring not found");

    return 0;
}