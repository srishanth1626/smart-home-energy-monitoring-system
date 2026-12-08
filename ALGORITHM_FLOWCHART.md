# Algorithm and Flowchart

## Main algorithm
1. Start the program.
2. Load saved appliance and energy-reading data from text files.
3. Display the main menu.
4. Read the user's choice.
5. Execute the selected operation:
   - Add/view/search/delete an appliance.
   - Record or display energy readings.
   - Calculate estimated electricity cost.
   - Identify the highest-consuming appliance.
   - Generate a report or energy-saving suggestions.
   - Change the tariff or save data.
6. Return to the menu until the user selects Exit.
7. Save appliance and reading data.
8. Stop.

## Energy calculation
Energy in kWh = (Rated power in watts × hours used) / 1000

Estimated monthly energy = Daily energy × 30

Estimated cost = Energy in kWh × Tariff per kWh

## Flowchart
```mermaid
flowchart TD
    A([Start]) --> B[Load saved data]
    B --> C[Display main menu]
    C --> D[/Enter choice/]
    D --> E{Valid menu choice?}
    E -->|Add appliance| F[Store appliance details]
    E -->|Record use| G[Calculate and store kWh]
    E -->|Cost or analysis| H[Calculate cost and highest consumer]
    E -->|Report| I[Generate and save report]
    E -->|Save| J[Write data to files]
    E -->|Exit| K[Save all data]
    E -->|Invalid| L[Show error]
    F --> C
    G --> C
    H --> C
    I --> C
    J --> C
    L --> C
    K --> M([Stop])
```
