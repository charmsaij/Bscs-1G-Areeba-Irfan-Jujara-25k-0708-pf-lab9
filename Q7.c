#include <stdio.h>

double calculateRentalCost(int rentalDays, int kilometers)
{
    double baseRate = 40.0;
    double extraMileageRate = 0.25;
    double totalCost = 0.0;
    int kmThresholdPerDay = 100;

    
    totalCost = rentalDays * baseRate;

    
    int totalKmThreshold = rentalDays * kmThresholdPerDay;
    if (kilometers > totalKmThreshold)
    {
        int extraKilometers = kilometers - totalKmThreshold;
        totalCost += extraKilometers * extraMileageRate;
    }

    
    if (rentalDays >= 7)
    {
        totalCost *= 0.90;
    }

    return totalCost;
}

int main()
{
    
    int days, km;
    double finalCost; 

    printf("Enter the days the car is rented for:");
    
    scanf("%d", &days);
    printf("Enter the km the car traveled:");
    
    scanf("%d", &km);

    
    finalCost = calculateRentalCost(days, km);

    printf("The final rental cost for %d days and %d km is: $%.2f\n", days, km, finalCost);

    return 0;
}
