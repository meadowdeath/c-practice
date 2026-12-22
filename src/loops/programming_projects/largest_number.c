#include <stdio.h>

int main(void)
{
    float largest_number, current_number;

    largest_number = current_number = 0.0f;

    do
    {
        printf("Enter a number (0 or less to quit): ");
        if (scanf("%f", &current_number) != 1)
        {
            printf("Invalid input\n");
            return 1;
        }

        if (current_number > largest_number)
        {
            largest_number = current_number;
        }
    }
    while (current_number > 0);

    printf("The largest number entered was: %f\n", largest_number);

    return 0;
}