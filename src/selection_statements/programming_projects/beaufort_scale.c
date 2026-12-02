#include <stdio.h>

#define MIN_WIND_SPEED 0
#define CALM_MAX_SPEED 0
#define LIGHT_AIR_MAX_SPEED 3
#define BREEZE_MAX_SPEED 27
#define GALE_MAX_SPEED 47
#define STORM_MAX_SPEED 63

int main(void)
{
    int wind_speed;

    printf("Beaufort Scale\n");

    printf("%-14s %s\n", "Speed (knots)", "Description"); 
    printf("%-14s %s\n", "Less than 1", "Calm");
    printf("%-14s %s\n", "1-3", "Light Air");
    printf("%-14s %s\n", "4-27", "Breeze");
    printf("%-14s %s\n", "28-47", "Gale");
    printf("%-14s %s\n", "48-63", "Storm");
    printf("%-14s %s\n", "Above 63", "Hurricane");

    printf("Enter wind speed in knots: ");
    if (scanf("%d", &wind_speed) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (wind_speed < MIN_WIND_SPEED)
    {
        printf("Invalid wind speed.\n");
        return 1;
    }
    else if (wind_speed <= CALM_MAX_SPEED)
    {
        printf("Calm\n");
    }
    else if (wind_speed <= LIGHT_AIR_MAX_SPEED)
    {
        printf("Light Air\n");
    }
    else if (wind_speed <= BREEZE_MAX_SPEED)
    {
        printf("Breeze\n");
    }
    else if (wind_speed <= GALE_MAX_SPEED)
    {
        printf("Gale\n");
    }
    else if (wind_speed <= STORM_MAX_SPEED)
    {
        printf("Storm\n");
    }
    else
    {
        printf("Hurricane\n");
    }

    return 0;
}