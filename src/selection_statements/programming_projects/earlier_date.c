#include <stdio.h>

int main(void)
{
    int month1, day1, year1, month2, day2, year2;

    printf("Enter first date (mm/dd/yy): ");
    if (scanf("%d /%d /%d", &month1, &day1, &year1) != 3)
    {
        printf("Error: Invalid input.\n");
        return 1;
    }
    
    printf("Enter second date (mm/dd/yy): ");
    if (scanf("%d /%d /%d", &month2, &day2, &year2) != 3)
    {
        printf("Error: Invalid input.\n");
        return 1;
    }

    if (month1 < 1 || month1 > 12 || day1 < 1 || day1 > 31 || year1 < 0 || year1 > 99)
    {
        printf("Error: Invalid first date.\n");
        return 1;
    }

    if (month2 < 1 || month2 > 12 || day2 < 1 || day2 > 31 || year2 < 0 || year2 > 99)
    {
        printf("Error: Invalid second date.\n");
        return 1;
    }

    if (year1 < year2 || 
        (year1 == year2 && month1 < month2) || 
        (year1 == year2 && month1 == month2 && day1 < day2))
    {
        printf("%02d/%02d/%02d is earlier than %02d/%02d/%02d\n", 
                month1, day1, year1, 
                month2, day2, year2);
    }
    else if (year1 == year2 && 
             month1 == month2 && 
             day1 == day2)
    {
        printf("Both dates are the same: %02d/%02d/%02d\n", month1, day1, year1);
    }
    else
    {
        printf("%02d/%02d/%02d is earlier than %02d/%02d/%02d\n", 
                month2, day2, year2, 
                month1, day1, year1);
    }

    return 0;
}