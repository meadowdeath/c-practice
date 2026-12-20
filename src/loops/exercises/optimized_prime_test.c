#include <stdio.h>

int main(void)
{
    int d, n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    if (n < 2)
    {
        printf("%d is not prime\n", n);
        return 0;
    }

    for (d = 2; d * d <= n; d++)
    {
        if (n % d == 0)
        {
            break;
        }
    }

    if (d * d <= n)
    {
        printf("%d is divisible by %d\n", n, d);
    }
    else
    {
        printf("%d is prime\n", n);
    }

    return 0;
}