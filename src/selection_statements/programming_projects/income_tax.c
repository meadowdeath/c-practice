#include <stdio.h>

// Income thresholds for each tier
#define TIER_1_LIMIT 750.00f
#define TIER_2_LIMIT 2250.00f
#define TIER_3_LIMIT 3750.00f
#define TIER_4_LIMIT 5250.00f
#define TIER_5_LIMIT 7000.00f

// Base tax amounts for each tier
#define TIER_2_BASE_TAX 7.50f
#define TIER_3_BASE_TAX 37.50f
#define TIER_4_BASE_TAX 82.50f
#define TIER_5_BASE_TAX 142.50f
#define TIER_6_BASE_TAX 230.00f

// Tax rates for each tier
#define TIER_1_RATE 0.01f
#define TIER_2_RATE 0.02f
#define TIER_3_RATE 0.03f
#define TIER_4_RATE 0.04f
#define TIER_5_RATE 0.05f
#define TIER_6_RATE 0.06f


int main(void)
{
    float income, tax;

    printf("Income Tax Calculator\n");

    printf("%-17s %s\n", "Income", "Amount of Tax");
    printf("%-17s %s\n", "Not over $750", "1% of income");
    printf("%-17s %s\n", "$750 - $2,250", "$7.50 plus 2% of amount over $750");
    printf("%-17s %s\n", "$2,250 - $3,750", "$37.50 plus 3% of amount over $2,250");
    printf("%-17s %s\n", "$3,750 - $5,250", "$82.50 plus 4% of amount over $3,750");
    printf("%-17s %s\n", "$5,250 - $7,000", "$142.50 plus 5% of amount over $5,250");
    printf("%-17s %s\n\n", "Over $7,000", "$230 plus 6% of amount over $7,000");

    printf("Enter your income: $");
    if (scanf("%f", &income) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (income <= TIER_1_LIMIT) {
        tax = income * TIER_1_RATE;
    } else if (income <= TIER_2_LIMIT) {
        tax = TIER_2_BASE_TAX + (income - TIER_1_LIMIT) * TIER_2_RATE;
    } else if (income <= TIER_3_LIMIT) {
        tax = TIER_3_BASE_TAX + (income - TIER_2_LIMIT) * TIER_3_RATE;
    } else if (income <= TIER_4_LIMIT) {
        tax = TIER_4_BASE_TAX + (income - TIER_3_LIMIT) * TIER_4_RATE;
    } else if (income <= TIER_5_LIMIT) {
        tax = TIER_5_BASE_TAX + (income - TIER_4_LIMIT) * TIER_5_RATE;
    } else {
        tax = TIER_6_BASE_TAX + (income - TIER_5_LIMIT) * TIER_6_RATE;
    }

    printf("Your income is $%.2f and your tax is $%.2f.\n", income, tax);

    return 0;

}