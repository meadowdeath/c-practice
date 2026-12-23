#include <stdio.h>

int main(void)
{
    int n, starting_day;

    printf("Enter number of days in month: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter starting day of the week (1=Sun, 7=Sat): ");
    if (scanf("%d", &starting_day) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    if (n < 1 || n > 31)
    {
        printf("Invalid day range (1-31)\n");
        return 1;
    }

    if (starting_day < 1 || starting_day > 7)
    {
        printf("Invalid starting day (1-7)\n");
        return 1;
    }

    for (int spaces = 1; spaces < starting_day; spaces++)
    {
        printf("   ");
    }

    for (int i = 1; i <= n; i++)
    {
        printf("%2d ", i);

        if ((starting_day - 1 + i) % 7 == 0)
        {
            printf("\n");
        }
    }

    printf("\n");

    return 0;
}