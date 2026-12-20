#include <stdio.h>

#define EVEN_DIVISOR 2

int main(void)
{
    int n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    if (n % EVEN_DIVISOR == 0)
    {
        printf("n is even\n");
    }
    else
    {
        printf("n is odd\n");
    }

    return 0;
}