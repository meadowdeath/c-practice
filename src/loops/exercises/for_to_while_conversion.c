#include <stdio.h>

#define MAX_LIMIT 10
#define MIN_LIMIT 1
#define DIVISOR 2

int main(void)
{
    int i;

    i = MAX_LIMIT;

    while (i >= MIN_LIMIT)
    {
        printf("%d ", i++);
        i /= DIVISOR;
    }

    return 0;
}