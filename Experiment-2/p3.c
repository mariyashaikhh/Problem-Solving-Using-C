/*Name:-Mariya Shaikh
 Roll No:-IT075
 Batch:-F1*/

//You are given time in total seconds. Convert it into Hour: Min: Seconds format. 

#include <stdio.h>

int main()
{
    int TotalSeconds, Hours, Minutes, Seconds;

    printf("Enter total seconds: ");
    scanf("%d", &TotalSeconds);

    Hours = TotalSeconds / 3600;
    TotalSeconds = TotalSeconds % 3600;
    Minutes = TotalSeconds / 60;
    TotalSeconds = TotalSeconds % 60;
    Seconds = TotalSeconds;

    printf("Hours = %d\n", Hours);
    printf("Minutes = %d\n", Minutes);
    printf("Seconds = %d\n", Seconds);

    return 0;
}