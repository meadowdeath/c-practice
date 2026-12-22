#include <stdio.h>

int main(void)
{
    int m, n, remainder, numerator, denominator, gcd;

    printf("Enter a fraction (numerator/denominator): ");
    if (scanf("%d /%d", &numerator, &denominator) != 2)
    {
        printf("Invalid input\n");
        return 1;
    }

    m = numerator;
    n = denominator;

    while(n != 0)
    {
        remainder = m % n;
        m = n;
        n = remainder;
    }

    gcd = m;

    printf("Reduced fraction: %d/%d\n", 
            numerator / gcd, denominator / gcd);

    return 0;
}