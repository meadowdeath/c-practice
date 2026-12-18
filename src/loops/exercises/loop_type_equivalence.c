#include <stdio.h>

int main(void)
{
    int i;

    {
        i = 0;
        while (i < 10)
        {
            printf("%d\n", i);
            i++;
        }
    }

    printf("\n%.10s\n\n", "**************************************************");

    {
        i = 0;
        for (; i < 10; )
        {
            printf("%d\n", i);
            i++;
        }
    }

    printf("\n%.10s\n\n", "**************************************************");

    {
        i = 0;
        do
        {
            printf("%d\n", i);
            i++;
        }
        while (i < 10);
    }

    return 0;
}