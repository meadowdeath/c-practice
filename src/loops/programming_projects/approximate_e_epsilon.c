#include <stdio.h>

int main(void)
{
    double e, factorial, epsilon, term;
    int i;

    e = 1.0;
    factorial = 1.0;
    i = 1;

    printf("Enter epsilon: ");
    if (scanf("%lf", &epsilon) != 1 || epsilon <= 0.0)
    {
        printf("Invalid input. Please enter a positive number for epsilon.\n");
        return 1;
    }


    for (;;)
    {
        factorial *= i;
        term = 1.0 / factorial;

        if ( term <  epsilon) 
        {
            break;
        }

        e += term;
        i++;
    }

    printf("Approximation of e: %.10f\n", e);

    return 0;
}