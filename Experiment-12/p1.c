/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

/*Read input characters from user and write it to file. After that read the content of the same file and display on screen.*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "w");

    printf("Enter characters (Press # to stop): ");

    while ((ch = getchar()) != '#')
    {
        fputc(ch, fp);
    }

    fclose(fp);

    fp = fopen("data.txt", "r");

    printf("\nFile contents are:\n");

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}
