/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*W.A.P to count Blanks, Tabs and Newlines using while and getchar.*/

#include <stdio.h>

int main()
{
    int c, blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text:\n");

    while((c = getchar()) != '$')
    {
        if(c == ' ')
            blanks++;

        else if(c == '\t')
            tabs++;

        else if(c == '\n')
            newlines++;
    }

    printf("Blanks = %d\n", blanks);
    printf("Tabs = %d\n", tabs);
    printf("Newlines = %d\n", newlines);

    return 0;
}