#include <stdio.h>

#define MONTHS_IN_YEAR 12
#define PERCENTAGE_CONVERSION 100.0f

int main(void)
{
    float loan_amount, interest_rate, monthly_payment, balance; 
    int payment_months;

    printf("Enter amount of loan: ");
    if (scanf("%f", &loan_amount) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }
    printf("Enter interest rate: ");
    if (scanf("%f", &interest_rate) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }
    printf("Enter monthly payment: ");
    if (scanf("%f", &monthly_payment) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }
    printf("Enter number of months: ");
    if (scanf("%d", &payment_months) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    if (payment_months < 1)
    {
        printf("Invalid number of months\n");
        return 1;
    }

    balance = loan_amount;

    for (int i = 1; i <= payment_months; i++)
    {
        balance = balance * (1.0f + (interest_rate / PERCENTAGE_CONVERSION) / MONTHS_IN_YEAR) 
                - monthly_payment;
        printf("Balance remaining after payment %d: %.2f\n", i, balance);
    }

    return 0;
}