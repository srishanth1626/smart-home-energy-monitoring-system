#ifndef ENERGY_H
#define ENERGY_H

#define MAX_APPLIANCES 100
#define MAX_READINGS 500
#define NAME_LENGTH 50

typedef struct {
    int id;
    char name[NAME_LENGTH];
    float powerWatts;
    float dailyHours;
} Appliance;

typedef union {
    float temperatureC;
    float currentAmp;
} SensorValue;

typedef struct {
    int applianceId;
    int day;
    float energyKWh;
    int sensorType; /* 1 = temperature, 2 = current */
    SensorValue sensor;
} SensorReading;

typedef struct {
    float totalDailyKWh;
    float estimatedMonthlyKWh;
    float estimatedMonthlyCost;
    int highestConsumerId;
    float highestConsumerKWh;
} EnergyReport;

/* Shared data. Definitions are in main.c; other modules use extern. */
extern Appliance appliances[MAX_APPLIANCES];
extern SensorReading readings[MAX_READINGS];
extern int applianceCount;
extern int readingCount;
extern float tariffPerUnit;

void addAppliance(void);
void displayAppliances(void);
void searchAppliance(void);
void deleteAppliance(void);

void recordConsumption(void);
void displayReadings(void);
float calculateDailyEnergy(const Appliance *item);
float calculateMonthlyEnergy(const Appliance *item);

float calculateEnergyCost(float units);
float calculateTotalDailyEnergy(void);
void findHighestConsumer(void);
void generateSavingsSuggestions(void);

void generateReport(void);
void saveApplianceData(void);
void loadApplianceData(void);
void saveEnergyReadings(void);
void loadEnergyReadings(void);

#endif
