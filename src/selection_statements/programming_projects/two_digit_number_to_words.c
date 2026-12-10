#include <stdio.h>

int main(void)
{
    int number, tens_digit, units_digit, word_code;

    printf("Enter a two-digit number: ");
    if (scanf("%d", &number) != 1) 
    {
        printf("Invalid input. Please enter a two-digit number.\n");
        return 1;
    }

    if (number < 10 || number > 99) 
    {
        printf("Invalid number. Please enter a two-digit number.\n");
        return 1;
    }

    tens_digit = number / 10;
    units_digit = number % 10;

    word_code = (tens_digit == 1) ? number : units_digit;

    printf("You entered the number: ");

    switch (tens_digit)
    {
        case 1:
            break;
        case 2:
            printf("twenty");
            break;
        case 3:
            printf("thirty");
            break;
        case 4:
            printf("forty");
            break;
        case 5:
            printf("fifty");
            break;
        case 6:
            printf("sixty");
            break;
        case 7:
            printf("seventy");
            break;
        case 8:
            printf("eighty");
            break;
        case 9:
            printf("ninety");
            break;
    }

    switch (word_code)
    {
        case 0:
            break;
        case 1:
            printf("-one");
            break;
        case 2:
            printf("-two");
            break;
        case 3:
            printf("-three");
            break;
        case 4:
            printf("-four");
            break;
        case 5:
            printf("-five");
            break;
        case 6:
            printf("-six");
            break;
        case 7:
            printf("-seven");
            break;
        case 8:
            printf("-eight");
            break;
        case 9:
            printf("-nine");
            break;
        case 10:
            printf("ten");
            break;
        case 11:
            printf("eleven");
            break;
        case 12:
            printf("twelve");
            break;
        case 13:
            printf("thirteen");
            break;
        case 14:
            printf("fourteen");
            break;
        case 15:
            printf("fifteen");
            break;
        case 16:
            printf("sixteen");
            break;
        case 17:
            printf("seventeen");
            break;
        case 18:
            printf("eighteen");
            break;
        case 19:
            printf("nineteen");
            break;
    }

    printf(".\n");

    return 0;

}