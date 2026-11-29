
#include <stdio.h>

#define MIN_HOUR 0
#define MAX_HOUR 23
#define MIN_MINUTE 0
#define MAX_MINUTE 59
#define NOON_HOUR 12

int main(void)
{
    int hour, minutes;

    printf("Enter a 24-hour time: ");
    if (scanf("%d : %d", &hour, &minutes) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (hour < MIN_HOUR || hour > MAX_HOUR ||
        minutes < MIN_MINUTE || minutes > MAX_MINUTE)
    {
        printf("Invalid time.\n");
        return 1;
    }

    if (hour == MIN_HOUR)
    {
        printf("Equivalent 12-hour time: %d:%02d a.m.\n",
                NOON_HOUR, minutes);
    }
    else if (hour < NOON_HOUR)
    {
        printf("Equivalent 12-hour time: %d:%02d a.m.\n",
                hour, minutes);
    }
    else if (hour == NOON_HOUR)
    {
        printf("Equivalent 12-hour time: %d:%02d p.m.\n",
                NOON_HOUR, minutes);
    }
    else
    {
        printf("Equivalent 12-hour time: %d:%02d p.m.\n",
                hour - NOON_HOUR, minutes);
    }

    return 0;
}
