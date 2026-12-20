#include <stdio.h>

#define START_VALUE 1000
#define DIVISOR 2

int main(void)
{
    int n, m;

    m = START_VALUE;

    for (n = 0; m > 0; n++, m /= DIVISOR)
        ;

    printf("The number of times %d can be divided by %d is %d\n", START_VALUE, DIVISOR, n);

    return 0;
}