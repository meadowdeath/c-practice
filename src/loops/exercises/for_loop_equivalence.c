#include <stdio.h>

int main(void)
{
    int i;

    {
        for (i = 0; i < 10; i++)
        {
            printf("%d\n", i);
        }
    }

    printf("\n%.10s\n\n", "**************************************************");

    {
        for (i = 0; i < 10; ++i)
        {
            printf("%d\n", i);
        }
    }

    printf("\n%.10s\n\n", "**************************************************");

    {
        for (i = 0; i++ < 10; )
        {
            printf("%d\n", i);
        }
    }

    return 0;
}