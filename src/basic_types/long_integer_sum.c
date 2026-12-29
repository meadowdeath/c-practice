/* Sums a series of numbers (using long variables) */
#include <stdio.h>

int main(void)
{
    long n, sum = 0;

    printf("This program sums a series of integers.\n");
    printf("Enter integers (0 to terminate): ");

    if (scanf("%ld", &n) != 1)
    {
        printf("Error: Invalid input.\n");
        return 1;
    }

    while (n != 0)
    {
        sum += n;

        if (scanf("%ld", &n) != 1)
        {
            printf("Error: Invalid input.\n");
            return 1;
        }
    }

    printf("The sum is: %ld\n", sum);

    return 0;
}
