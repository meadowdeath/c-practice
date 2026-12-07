#include <stdio.h>

int main(void)
{
    int num1, num2, num3, num4, 
        min1, min2, max1, max2, largest, smallest;

    printf("Enter four integers: ");
    if (scanf("%d %d %d %d", 
               &num1, &num2, &num3, &num4) != 4)
    {
        printf("Error: Please enter exactly four integers.\n");
        return 1;
    }

    if(num1 < num2) {
        min1 = num1;
        max1 = num2;
    } 
    else 
    {
        min1 = num2;
        max1 = num1;
    }

    if(num3 < num4) {
        min2 = num3;
        max2 = num4;
    } 
    else 
    {
        min2 = num4;
        max2 = num3;
    }

    if(min1 < min2) {
        smallest = min1;
    } 
    else 
    {
        smallest = min2;
    }

    if(max1 > max2) {
        largest = max1;
    } 
    else 
    {
        largest = max2;
    }

    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n", smallest);

    return 0;
}