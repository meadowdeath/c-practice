#include <stdio.h>

int main(void)
{
    char c;
    int i;

    /* (a) Valid */
    c = 'c';
    i += c;
    printf("(a) i = %d\n", i);

    /* (b) Valid */
    c = 2 * c - 1;
    printf("(b) c = %c\n", c);

    /* (c) Valid */
    printf("(c) ");
    putchar(c);
    putchar('\n');

    /* (d) Invalid */
    /* printf(c); */

    /* Correct alternative */
    printf("(d) c = %c\n", c);

    return 0
}