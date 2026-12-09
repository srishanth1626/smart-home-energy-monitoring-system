#include <stdio.h>
#include "energy.h"

static int totalReadingsCreated = 0; /* static: retains value within this file */

float calculateDailyEnergy(const Appliance *item)
{
    if (item == NULL) return 0.0f;
    return (item->powerWatts * item->dailyHours) / 1000.0f;
}

float calculateMonthlyEnergy(const Appliance *item)
{
    return calculateDailyEnergy(item) * 30.0f;
}

void recordConsumption(void)
{
    int id, i, day, sensorType;
    float hours;
    Appliance *selected = NULL;
    SensorReading *reading;

    if (readingCount >= MAX_READINGS) {
        printf("Reading storage is full.\n");
        return;
    }
    if (applianceCount == 0) {
        printf("Add an appliance before recording consumption.\n");
        return;
    }

    printf("Enter appliance ID: ");
    if (scanf("%d", &id) != 1) return;
    for (i = 0; i < applianceCount; i++) {
        if (appliances[i].id == id) {
            selected = &appliances[i];
            break;
        }
    }
    if (selected == NULL) {
        printf("Appliance ID not found.\n");
        return;
    }

    printf("Enter day number (1-31): ");
    if (scanf("%d", &day) != 1 || day < 1 || day > 31) {
        printf("Invalid day.\n");
        return;
    }
    printf("Enter actual hours used (0-24): ");
    if (scanf("%f", &hours) != 1 || hours < 0 || hours > 24) {
        printf("Invalid hours.\n");
        return;
    }

    reading = &readings[readingCount];
    reading->applianceId = id;
    reading->day = day;
    reading->energyKWh = selected->powerWatts * hours / 1000.0f;

    printf("Optional sensor reading: 1. Temperature  2. Current  0. Skip: ");
    if (scanf("%d", &sensorType) != 1) sensorType = 0;
    reading->sensorType = sensorType;
    if (sensorType == 1) {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &reading->sensor.temperatureC);
    } else if (sensorType == 2) {
        printf("Enter current in amperes: ");
        scanf("%f", &reading->sensor.currentAmp);
    } else {
        reading->sensor.temperatureC = 0.0f;
        reading->sensorType = 0;
    }

    readingCount++;
    totalReadingsCreated++;
    printf("Reading saved: %.3f kWh (reading no. %d)\n",
           reading->energyKWh, totalReadingsCreated);
}

void displayReadings(void)
{
    int i;
    if (readingCount == 0) {
        printf("No energy readings recorded.\n");
        return;
    }
    printf("\nReading  Appliance ID  Day  Energy(kWh)  Sensor\n");
    for (i = 0; i < readingCount; i++) {
        printf("%-8d %-14d %-4d %-12.3f ",
               i + 1, readings[i].applianceId,
               readings[i].day, readings[i].energyKWh);
        if (readings[i].sensorType == 1)
            printf("Temperature: %.1f C\n", readings[i].sensor.temperatureC);
        else if (readings[i].sensorType == 2)
            printf("Current: %.2f A\n", readings[i].sensor.currentAmp);
        else
            printf("Not provided\n");
    }
}
