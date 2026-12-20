#include <stdio.h>

#define MAX_LIMIT 10
#define SKIP_VALUE 5

int main(void)
{
    int i;

    {
        for (i = 0; i < MAX_LIMIT; i++)
        {
            if (i == SKIP_VALUE)
            {
                continue;
            }
            printf("%d ", i);
        }
    }

    printf("\n");

    {
        for (i = 0; i < MAX_LIMIT; i++)
        {
            if (i == SKIP_VALUE)
            {
                goto skip;
            }
            printf("%d ", i);
        skip: ;
        }
    }

    printf("\n");

    return 0;
}