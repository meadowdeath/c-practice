#include <stdio.h>

#define MAX_LIMIT 10
#define EVEN_DIVISOR 2

int main(void)
{
    int sum, i;

    sum = 0;
    for (i = 0; i < MAX_LIMIT; i++) 
    {
        if (i % EVEN_DIVISOR)
        {
            continue;
        }
        sum += i;
    } 

    printf("%d\n", sum);

    return 0;
}