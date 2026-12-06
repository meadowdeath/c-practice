#include <stdio.h>

#define UPC_WEIGHT 3
#define DECIMAL_BASE 10
#define CHECK_DIGIT_COMPLEMENT 10

int main(void)
{
    int d, i1, i2, i3, i4, i5, j1, j2, j3, j4, j5, final_digit,
        first_sum, second_sum, total, check_digit;

    printf("Enter the 12 digits of a UPC: ");
    if (scanf("%1d%1d%1d%1d%1d%1d"
              "%1d%1d%1d%1d%1d%1d", 
              &d, &i1, &i2, &i3, &i4, &i5, 
              &j1, &j2, &j3, &j4, &j5, &final_digit) != 12)
    {
        printf("Error: Invalid input\n");
        return 1;
    }

    first_sum = d + i2 + i4 + j1 + j3 + j5;
    second_sum = i1 + i3 + i5 + j2 + j4;
    total = UPC_WEIGHT * first_sum + second_sum;
    check_digit = (CHECK_DIGIT_COMPLEMENT - (total % DECIMAL_BASE)) % DECIMAL_BASE;

    if (check_digit == final_digit)
    {
        printf("VALID\n");
    }
    else
    {
        printf("NOT VALID\n");
    }
    
    return 0;
}