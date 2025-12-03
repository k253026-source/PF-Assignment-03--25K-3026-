#include <stdio.h>

int calculateFuel(int fuel, int consumption, int recharge, int solarBonus, int planet, int totalPlanets)
{
    
    if (fuel <= 0) {
        printf("Planet %d: Fuel depleted. Mission failed!\n", planet);
        return 0;
    }

   
    if (planet > totalPlanets) {
        printf("All planets visited. Fuel remaining = %d. Mission successful!\n", fuel);
        return fuel;
    }

    fuel -= consumption;

    fuel += recharge;

    if (planet % 4 == 0) {
        fuel += solarBonus;
    }

    printf("Planet %d: Fuel Remaining = %d\n", planet, fuel);

    return calculateFuel(fuel, consumption, recharge, solarBonus, planet + 1, totalPlanets);
}

int main()
{
    int initialFuel = 1000; 
    int consumption = 150;
    int recharge = 30;
    int solarBonus = 100; 
    int totalPlanets = 10; 

    int remainingFuel = calculateFuel(initialFuel, consumption, recharge, solarBonus, 1, totalPlanets);

    printf("\nRemaining fuel at the end of journey = %d\n", remainingFuel);

    return 0;
}
