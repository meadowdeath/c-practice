#include <stdio.h>

#define INPUT_NUMBER 9384
#define BASE 10

int main(void)
{
    int i;

    i = INPUT_NUMBER;
    do
    {
        printf("%d\n", i);
        i /= BASE;
    }
    while (i > 0);

    return 0;
}