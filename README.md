# Smart Home Energy Monitoring System

## Project overview
A menu-driven C application that simulates household appliance energy use, estimates electricity cost, identifies high-consuming appliances, records optional sensor readings, and generates text reports.

## Problem statement
Develop a smart home energy monitoring application to simulate electricity consumption of household appliances, record energy usage, calculate electricity costs, identify high-power-consuming appliances and generate energy-saving reports.

## Features
- Add, view, search and delete appliances.
- Estimate daily and 30-day energy consumption.
- Record daily usage readings for an appliance.
- Store optional temperature or current sensor values using a union.
- Estimate electricity cost using an editable tariff.
- Identify the highest estimated energy consumer.
- Generate energy-saving suggestions and append a report to a text file.
- Save and reload appliance and reading data.

## Requirements
- GCC compiler (MinGW-w64 on Windows, or GCC on Linux/macOS).
- A terminal or command prompt.

## Compile
Run this command in the project folder:

```bash
gcc -std=c11 -Wall -Wextra -pedantic main.c appliance.c consumption.c analysis.c reports.c -o smart_home
```

On Windows, run:

```bash
smart_home.exe
```

On Linux/macOS, run:

```bash
./smart_home
```

## Example calculation
For a 1500 W appliance used for 6 hours:

`Energy (kWh) = 1500 × 6 ÷ 1000 = 9 kWh/day`

At an assumed tariff of ₹8 per kWh:

`Estimated daily cost = 9 × 8 = ₹72`

The program uses an estimated 30-day month. Actual electricity bills may include slabs, fixed charges, taxes and other adjustments.

## Files
- `main.c` – menu and program control.
- `energy.h` – structures, union, constants and function declarations.
- `appliance.c` – appliance management.
- `consumption.c` – energy calculations and reading entry.
- `analysis.c` – cost and consumer analysis.
- `reports.c` – report generation and file handling.
- `appliances.txt`, `readings.txt`, `reports.txt` – created/updated at runtime.

## Required C concepts
- Arrays: appliance and reading collections.
- Functions: operations are separated into functions.
- Pointers: structures are passed to functions using pointers.
- Structures: `Appliance`, `SensorReading`, `EnergyReport`.
- Union: `SensorValue` stores either temperature or current.
- File pointers: `FILE *` is used to save and load data.
- Storage classes: `static`, `register`, `auto`, and `extern` are demonstrated.

## Team contribution
Replace the placeholders below with the actual names and GitHub usernames before submission.

| Member | Module | Main files |
|---|---|---|
| Member 1 – [Name] | Appliance management | `appliance.c` |
| Member 2 – [Name] | Consumption recording | `consumption.c` |
| Member 3 – [Name] | Cost and analysis | `analysis.c` |
| Member 4 – [Name] | Reports and file handling | `reports.c` |

All members should contribute their assigned module to this common repository using their own GitHub accounts and commits. `main.c` and `energy.h` are integration files and should be coordinated by the team.

## Limitations
- This is a software simulation; it does not connect to real smart meters or sensors.
- The monthly estimate assumes 30 days and a single tariff.
- The sample tariff is ₹8/unit and must be changed to match the applicable tariff for a real estimate.
- Appliance names should not contain commas because the text files use comma-separated records.

## Screenshots
Add genuine screenshots of your team's compiled program to the `screenshots/` folder. Capture appliance entry, energy calculation, high-consumer analysis and report generation.
