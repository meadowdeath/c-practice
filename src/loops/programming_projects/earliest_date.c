#include <stdio.h>

#define MAX_YEAR  9999
#define MAX_MONTH 12
#define MAX_DAY   31
#define MIN_MONTH 1
#define MIN_DAY   1

int main(void)
{
    int earliest_year = MAX_YEAR, earliest_month = MAX_MONTH, earliest_day = MAX_DAY;
    int current_year, current_month, current_day;

    for (;;)
    {
        printf("Enter a date (mm/dd/yy): ");
        if (scanf("%d /%d /%d", &current_month, &current_day, &current_year) != 3)
        {
            printf("Invalid input\n");
            return 1;
        }

        if (current_month == 0 && current_day == 0 && current_year == 0)
        {
            break;
        }


        if (current_month < MIN_MONTH || current_month > MAX_MONTH ||
            current_day < MIN_DAY || current_day > MAX_DAY || current_year < 0)
        {
            printf("Invalid date\n");
            return 1;
        }

        if (current_year < earliest_year ||
            (current_year == earliest_year && current_month < earliest_month) ||
            (current_year == earliest_year && current_month == earliest_month && current_day < earliest_day))
        {
            earliest_year = current_year;
            earliest_month = current_month;
            earliest_day = current_day;
        }
    }

    printf("%d/%d/%02d is the earliest date.\n", earliest_month, earliest_day, earliest_year);

    return 0;
}