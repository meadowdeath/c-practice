#include <stdio.h>

int main(void)
{
    int m, n, remainder;

    printf("Enter two integers: ");
    if (scanf("%d %d", &m, &n) != 2)
    {
        printf("Invalid input\n");
        return 1;
    }

    while(n != 0)
    {
        remainder = m % n;
        m = n;
        n = remainder;
    }

    printf("Greatest common divisor: %d\n", m);

    return 0;
}