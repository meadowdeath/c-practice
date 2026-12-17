#include <stdio.h>

#define MAX_LIMIT 128
#define MIN_LIMIT 1
#define FACTOR 2

int main(void)
{
  int i = MIN_LIMIT;

  while (i <= MAX_LIMIT) 
  {
    printf("%d\n", i);
    i *= FACTOR;
  }

  return 0;
}