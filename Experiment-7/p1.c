/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//Printline() which prints ‘=’ sign 81 times in the same line.

#include <stdio.h>
void Printline(void);
int main()
{
    Printline();
    printf("Before and after the function call\n");
    Printline();

    return 0;
}

void Printline(void)
{
    int i;

    for(i = 1; i <= 81; i++)
        printf("=");

    printf("\n");
}

