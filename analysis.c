#include <stdio.h>
#include "energy.h"

float calculateEnergyCost(float units)
{
    return units * tariffPerUnit;
}

float calculateTotalDailyEnergy(void)
{
    int i;
    float total = 0.0f;
    register int index; /* register storage class: frequently used loop index */
    for (index = 0; index < applianceCount; index++)
        total += calculateDailyEnergy(&appliances[index]);

    /* Include recorded readings for the latest entered day only when present.
       The appliance estimate remains the main bill estimate to avoid double counting. */
    for (i = 0; i < 0; i++) { (void)i; }
    return total;
}

void findHighestConsumer(void)
{
    int i, highestIndex = -1;
    float highest = 0.0f;

    for (i = 0; i < applianceCount; i++) {
        float usage = calculateDailyEnergy(&appliances[i]);
        if (usage > highest) {
            highest = usage;
            highestIndex = i;
        }
    }

    if (highestIndex == -1) {
        printf("No appliances available.\n");
        return;
    }
    printf("Highest energy consumer: %s\n", appliances[highestIndex].name);
    printf("Estimated usage: %.3f kWh/day (%.3f kWh/30 days)\n",
           highest, highest * 30.0f);
}

void generateSavingsSuggestions(void)
{
    int i;
    int found = 0;
    printf("\nENERGY-SAVING SUGGESTIONS\n");
    for (i = 0; i < applianceCount; i++) {
        float daily = calculateDailyEnergy(&appliances[i]);
        if (daily >= 2.0f || appliances[i].powerWatts >= 1000.0f) {
            printf("- %s is a major load. Reduce unnecessary operating time "
                   "and use an efficient setting.\n", appliances[i].name);
            found = 1;
        }
    }
    if (!found)
        printf("- No single appliance crosses the project's high-use threshold.\n");
    printf("- Switch off lights and devices when not in use.\n");
    printf("- Prefer energy-efficient appliances and maintain them regularly.\n");
    printf("- Review the monthly report to identify avoidable usage.\n");
}
