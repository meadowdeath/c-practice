#include <stdio.h>

int main(void)
{
    int grade;

    printf("Enter numerical grade: ");
    if (scanf("%d", &grade) != 1) 
    {
        printf("Invalid input. Please enter a numerical grade.\n");
        return 1;
    }

    if (grade < 0 || grade > 100) 
    {
        printf("Invalid grade. Please enter a grade between 0 and 100.\n");
        return 1;
    }

    switch(grade / 10) 
    {
        case 10:
        case 9:
            printf("Letter grade: A\n");
            break;
        case 8:
            printf("Letter grade: B\n");
            break;
        case 7:
            printf("Letter grade: C\n");
            break;
        case 6:
            printf("Letter grade: D\n");
            break;
        default:
            printf("Letter grade: F\n");
    }

    return 0;
}