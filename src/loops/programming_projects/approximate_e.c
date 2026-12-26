#include <stdio.h>

int main(void)
{
    int n;
    double e, factorial;
    
    e = 1.0;
    factorial = 1.0;

    printf("Enter the number of terms: ");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;
        e += 1.0 / factorial;
    }

    printf("The approximate value of e is: %f\n", e);

    return 0;
}