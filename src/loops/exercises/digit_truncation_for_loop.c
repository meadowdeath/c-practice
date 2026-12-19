#include <stdio.h>

#define INPUT_NUMBER 9384
#define BASE 10

int main(void)
{
  int i;

  for (i = INPUT_NUMBER; i > 0; i /= BASE) 
  {
    printf("%d\n", i);
  }

  return 0;
}