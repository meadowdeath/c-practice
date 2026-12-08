#include <stdio.h>

#define MINUTES_IN_HOUR 60

#define DEPARTURE_1 (8 * MINUTES_IN_HOUR)
#define DEPARTURE_2 (9 * MINUTES_IN_HOUR + 43)
#define DEPARTURE_3 (11 * MINUTES_IN_HOUR + 19)
#define DEPARTURE_4 (12 * MINUTES_IN_HOUR + 47)
#define DEPARTURE_5 (14 * MINUTES_IN_HOUR)
#define DEPARTURE_6 (15 * MINUTES_IN_HOUR + 45)
#define DEPARTURE_7 (19 * MINUTES_IN_HOUR)
#define DEPARTURE_8 (21 * MINUTES_IN_HOUR + 45)

int main(void)
{
    int hour, minute, user_time;

    printf("Day flights\n");
    printf("%-15s %s\n", "Departure Time", "Arrival");
    printf("%-15s %s\n", "8:00 a.m.", "10:16 a.m.");
    printf("%-15s %s\n", "9:43 a.m.", "11:52 a.m.");
    printf("%-15s %s\n", "11:19 a.m.", "1:31 p.m.");
    printf("%-15s %s\n", "12:47 p.m.", "3:00 p.m.");
    printf("%-15s %s\n", "2:00 p.m.", "4:08 p.m.");
    printf("%-15s %s\n", "3:45 p.m.", "5:55 p.m.");
    printf("%-15s %s\n", "7:00 p.m.", "9:20 p.m.");
    printf("%-15s %s\n", "9:45 p.m.", "11:58 p.m.");

    printf("\nEnter a 24-hour time (hh:mm): ");
    if(scanf("%d :%d", &hour, &minute) != 2)
    {
        printf("Error: Invalid input.\n");
        return 1;
    }

    if (hour < 0 || hour > 23 || minute < 0 || minute > 59)
    {
        printf("Error: Invalid time.\n");
        return 1;
    }

    user_time = hour * MINUTES_IN_HOUR + minute;

    if (user_time <= (DEPARTURE_1 + DEPARTURE_2) / 2)
    {
        printf("Closest departure time is 8:00 a.m., arriving at 10:16 a.m.\n");
    }
    else if (user_time <= (DEPARTURE_2 + DEPARTURE_3) / 2)
    {
        printf("Closest departure time is 9:43 a.m., arriving at 11:52 a.m.\n");
    }
    else if (user_time <= (DEPARTURE_3 + DEPARTURE_4) / 2)
    {
        printf("Closest departure time is 11:19 a.m., arriving at 1:31 p.m.\n");
    }
    else if (user_time <= (DEPARTURE_4 + DEPARTURE_5) / 2)
    {
        printf("Closest departure time is 12:47 p.m., arriving at 3:00 p.m.\n");
    }
    else if (user_time <= (DEPARTURE_5 + DEPARTURE_6) / 2)
    {
        printf("Closest departure time is 2:00 p.m., arriving at 4:08 p.m.\n");
    }
    else if (user_time <= (DEPARTURE_6 + DEPARTURE_7) / 2)
    {
        printf("Closest departure time is 3:45 p.m., arriving at 5:55 p.m.\n");
    }
    else if (user_time <= (DEPARTURE_7 + DEPARTURE_8) / 2)
    {
        printf("Closest departure time is 7:00 p.m., arriving at 9:20 p.m.\n");
    }
    else
    {
        printf("Closest departure time is 9:45 p.m., arriving at 11:58 p.m.\n");
    }

    return 0;
}
