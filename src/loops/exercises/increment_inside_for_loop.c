#include <stdio.h>

#define MAX_LIMIT 10
#define MIN_LIMIT 1
#define DIVISOR 2

int main(void)
{
    int i;

    for (i = MAX_LIMIT; i >= MIN_LIMIT; i /= DIVISOR)
    {
        printf("%d ", i++);
    }

    return 0;
}