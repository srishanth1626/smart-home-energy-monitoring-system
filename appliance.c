#include <stdio.h>
#include <string.h>
#include "energy.h"

void addAppliance(void)
{
    Appliance *item;
    if (applianceCount >= MAX_APPLIANCES) {
        printf("Appliance storage is full.\n");
        return;
    }

    item = &appliances[applianceCount];
    item->id = applianceCount + 1;

    printf("Enter appliance name (no comma): ");
    scanf(" %49[^\n]", item->name);
    printf("Enter rated power in watts: ");
    if (scanf("%f", &item->powerWatts) != 1 || item->powerWatts <= 0) {
        printf("Invalid power rating.\n");
        return;
    }
    printf("Enter average daily usage in hours (0-24): ");
    if (scanf("%f", &item->dailyHours) != 1 ||
        item->dailyHours < 0 || item->dailyHours > 24) {
        printf("Invalid daily usage.\n");
        return;
    }

    applianceCount++;
    printf("Appliance added successfully. ID = %d\n", item->id);
}

void displayAppliances(void)
{
    int i;
    if (applianceCount == 0) {
        printf("No appliances registered.\n");
        return;
    }
    printf("\nID  Appliance                 Power(W)  Hours/day  kWh/day\n");
    printf("----------------------------------------------------------\n");
    for (i = 0; i < applianceCount; i++) {
        printf("%-3d %-25s %-9.1f %-10.1f %.3f\n",
               appliances[i].id, appliances[i].name,
               appliances[i].powerWatts, appliances[i].dailyHours,
               calculateDailyEnergy(&appliances[i]));
    }
}

void searchAppliance(void)
{
    int id, i;
    printf("Enter appliance ID to search: ");
    if (scanf("%d", &id) != 1) return;

    for (i = 0; i < applianceCount; i++) {
        if (appliances[i].id == id) {
            printf("Found: %s | %.1f W | %.1f hours/day\n",
                   appliances[i].name, appliances[i].powerWatts,
                   appliances[i].dailyHours);
            return;
        }
    }
    printf("Appliance ID not found.\n");
}

void deleteAppliance(void)
{
    int id, i, j, found = 0;
    printf("Enter appliance ID to delete: ");
    if (scanf("%d", &id) != 1) return;

    for (i = 0; i < applianceCount; i++) {
        if (appliances[i].id == id) {
            found = 1;
            for (j = i; j < applianceCount - 1; j++)
                appliances[j] = appliances[j + 1];
            applianceCount--;
            /* Reassign sequential IDs after deletion. */
            for (j = 0; j < applianceCount; j++)
                appliances[j].id = j + 1;
            printf("Appliance deleted. Existing readings retain their original IDs; "
                   "for a clean demonstration, delete before recording readings.\n");
            break;
        }
    }
    if (!found) printf("Appliance ID not found.\n");
}
