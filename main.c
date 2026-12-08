#include <stdio.h>
#include "energy.h"

Appliance appliances[MAX_APPLIANCES];
SensorReading readings[MAX_READINGS];
int applianceCount = 0;
int readingCount = 0;
float tariffPerUnit = 8.0f; /* Assumed sample tariff in rupees per kWh */

static void showMenu(void)
{
    printf("\n============================================\n");
    printf("       SMART HOME ENERGY MONITORING\n");
    printf("============================================\n");
    printf("1. Add appliance\n");
    printf("2. View appliances\n");
    printf("3. Search appliance\n");
    printf("4. Delete appliance\n");
    printf("5. Record energy consumption\n");
    printf("6. View energy readings\n");
    printf("7. Calculate electricity cost\n");
    printf("8. Find highest energy consumer\n");
    printf("9. Generate energy report\n");
    printf("10. Energy-saving suggestions\n");
    printf("11. Change electricity tariff\n");
    printf("12. Save data\n");
    printf("0. Save and exit\n");
    printf("--------------------------------------------\n");
    printf("Enter choice: ");
}

int main(void)
{
    int choice;
    auto int running = 1; /* auto storage class: local automatic variable */

    loadApplianceData();
    loadEnergyReadings();

    while (running) {
        showMenu();
        if (scanf("%d", &choice) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            printf("Invalid input. Please enter a menu number.\n");
            continue;
        }

        switch (choice) {
            case 1: addAppliance(); break;
            case 2: displayAppliances(); break;
            case 3: searchAppliance(); break;
            case 4: deleteAppliance(); break;
            case 5: recordConsumption(); break;
            case 6: displayReadings(); break;
            case 7:
                printf("Estimated daily cost: Rs. %.2f\n",
                       calculateTotalDailyEnergy() * tariffPerUnit);
                printf("Estimated 30-day cost: Rs. %.2f\n",
                       calculateTotalDailyEnergy() * 30.0f * tariffPerUnit);
                break;
            case 8: findHighestConsumer(); break;
            case 9: generateReport(); break;
            case 10: generateSavingsSuggestions(); break;
            case 11:
                printf("Enter tariff per unit (Rs./kWh): ");
                if (scanf("%f", &tariffPerUnit) != 1 || tariffPerUnit < 0) {
                    printf("Invalid tariff. Keeping the previous value.\n");
                    tariffPerUnit = 8.0f;
                } else {
                    printf("Tariff updated to Rs. %.2f per unit.\n", tariffPerUnit);
                }
                break;
            case 12:
                saveApplianceData();
                saveEnergyReadings();
                printf("Data saved.\n");
                break;
            case 0:
                saveApplianceData();
                saveEnergyReadings();
                printf("Data saved. Thank you!\n");
                running = 0;
                break;
            default: printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}
