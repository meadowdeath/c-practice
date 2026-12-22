/* Prints a table of squares using an odd method */
#include <stdio.h>

int main(void)
{
  int i, n, odd, square;

  printf("This program prints a table of squares.\n");

  printf("Enter number of entries in table: ");
  if (scanf("%d", &n) != 1)
  {
    printf("Invalid input\n");
    return 1;
  }

  for (i = 1, square = 1, odd = 3; i <= n; ++i, odd += 2) 
  {
    printf("%10d%10d\n", i, square);
    square += odd;
  }

  return 0;
}