#include <stdio.h>

#define DECIMAL_BASE 10

int main(void)
{
    int number;

    printf("Enter a number: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("The reversal is: ");

    do
    {
        printf("%d", number % DECIMAL_BASE);
        number /= DECIMAL_BASE;
    } 
    while (number != 0);

    printf("\n");

    return 0;
}