#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    for (int i = 2; i * i <= n; i+=2)
    {
        printf("%d\n", i * i);
    }

    return 0;
}