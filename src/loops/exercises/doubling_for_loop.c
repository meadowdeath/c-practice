#include <stdio.h>

#define UPPER_LIMIT 128
#define LOWER_LIMIT 1
#define FACTOR 2

int main(void)
{
  int i;

  for (i = LOWER_LIMIT; i <= UPPER_LIMIT; i *= FACTOR) 
  {
    printf("%d\n", i);
  }

  return 0;
}