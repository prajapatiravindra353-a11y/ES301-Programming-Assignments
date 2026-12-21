# ES-301 Programming Assignments

**Name:** Ravind prajapati  
**Roll:** 0902CS251094  
**Course:** ES-301, EEES, CSE-B  
**Session:** July–December 2026

Five standalone C++17 programs for environmental science. Compile each file separately with a C++17 compiler.

```sh
g++ -std=c++17 assignment1.cpp -o assignment1
./assignment1
```

On Windows, use `assignment1.exe` to run the compiled program. Replace 1 with the required assignment number. Samples below are illustrative.

## 1. Renewable energy consumption

File `assignment1.cpp`

### Algorithm
1. Read nonnegative energy values for coal, petroleum, solar, wind and biomass.
2. Sum the values and reject a zero total.
3. Calculate each contribution as energy / total × 100.
4. Sum renewable and non-renewable sources separately.
5. Print percentages, bars and the largest contributor.

```mermaid
flowchart TD
 A[Start] --> B[Read five energy values]
 B --> C{Valid positive total?}
 C -- No --> D[Report error]
 C -- Yes --> E[Calculate totals and percentages]
 E --> F[Classify and find maximum]
 F --> G[Print summary and bars]
 G --> H[End]
```

Sample input: `100 200 300 250 150`

Sample result
```text
Coal 10.00% | Petroleum 20.00% | Solar 30.00%
Wind 25.00% | Biomass 15.00%
Total: 1000.00 kWh
Renewable: 700.00 kWh
Non-renewable: 300.00 kWh
Maximum: Solar
```

Conclusion: Renewables supply 70% of the sample energy.

## 2. Ecosystem energy flow

File `assignment2.cpp`

### Algorithm
1. Read producer energy for forest and grassland.
2. Transfer 10% of each level's energy to the next level.
3. Record the remaining 90% as not passed on. The terminal level has no next level in this model.
4. Print the table and proportional bars for each ecosystem.

```mermaid
flowchart TD
 A[Start] --> B[Read ecosystem producer energy]
 B --> C{Valid?}
 C -- No --> D[Report error]
 C -- Yes --> E[Calculate loss and print level]
 E --> F{More levels?}
 F -- Yes --> G[Transfer 10 percent]
 G --> E
 F -- No --> H{More ecosystems?}
 H -- Yes --> B
 H -- No --> I[End]
```

Sample input: `10000 8000`

Sample result
```text
Forest:     10000 -> 1000 -> 100 -> 10 kJ
Grassland:   8000 ->  800 ->  80 ->  8 kJ
Forest losses: 9000, 900, 90, 10 kJ
Grassland losses: 7200, 720, 72, 8 kJ
```

Conclusion: The forest retains more energy at every level because its starting energy is higher.

## 3. Biodiversity assessment

File `assignment3.cpp`

### Algorithm
1. Load the illustrative species dataset with counts and classifications.
2. Sum individuals and count endangered species.
3. Find the minimum population and all species sharing it.
4. Calculate endangered species / total species × 100.
5. Print the database and conservation suggestions.

```mermaid
flowchart TD
 A[Start] --> B[Load species data]
 B --> C[Sum counts and classify]
 C --> D[Find lowest population]
 D --> E[Calculate endangered percentage]
 E --> F[Print report and measures]
 F --> G[End]
```

Sample input: No input required. Edit the dataset in the source to use survey data.

Sample result
```text
Species: 5
Population: 59
Endangered: 40.00%
Lowest: Nilgiri tahr (2)
```

Conclusion: The sample highlights the need to monitor low-count species and protect habitats. Endemism is recorded separately because categories can overlap. Counts are illustrative, not field observations.

## 4. Pollution monitoring

File `assignment4.cpp`

### Algorithm
1. Read AQI, pH, turbidity, dissolved oxygen, noise and noise limit.
2. Classify AQI using Indian CPCB category bands.
3. Check pH against 6.5–8.5 and noise against the supplied limit.
4. Calculate illustrative relative scores for air, water and noise.
5. Print score bars, the highest score and control measures.

```mermaid
flowchart TD
 A[Start] --> B[Read measurements]
 B --> C{Valid?}
 C -- No --> D[Report error]
 C -- Yes --> E[Classify AQI and check pH and noise]
 E --> F[Calculate relative scores]
 F --> G[Plot bars and find highest]
 G --> H[Print controls and end]
```

Sample input: `120 7 4 7 65 55`

Sample result
```text
AQI: Moderate
pH: Normal
Noise: Exceeds limit
Air relative score 0.40
Water relative score 0.40
Noise relative score 1.18
Highest relative score: Noise
```

Conclusion: Noise exceeds the example limit. Relative scores use illustrative scaling (AQI/300, maximum of water deviations and scaled turbidity, noise/limit). They are not official cross-medium pollution indices. Water scoring uses pH deviation from the normal range divided by 2, turbidity/10 and oxygen deficit below 5 mg/L divided by 5, with a minimum of zero.

## 5. Rainwater harvesting

File `assignment5.cpp`

### Algorithm
1. Read roof area, rainfall, efficiency, people and daily litres per person.
2. Calculate harvest = area × rainfall × efficiency / 1000 in m³/year.
3. Calculate demand = people × daily litres × 365 / 1000 in m³/year.
4. Calculate harvest / demand × 100 and cap fulfilled demand at 100%.
5. Print results and conservation measures.

```mermaid
flowchart TD
 A[Start] --> B[Read inputs]
 B --> C{Valid?}
 C -- No --> D[Report error]
 C -- Yes --> E[Calculate harvest and demand]
 E --> F[Calculate fulfilled percentage]
 F --> G[Print results and measures]
 G --> H[End]
```

Sample input: `500 800 0.8 20 100`

Sample result
```text
Harvest: 320.00 m3/year
Demand: 730.00 m3/year
Potential ratio: 43.84%
Demand fulfilled: 43.84%
```

Conclusion: The example roof could supply about 44% of annual demand before storage and seasonal constraints. Maintain filters and covered tanks and use efficient fixtures.

## Submission
Upload the five source files and this README to a GitHub repository. Share its URL in Google Classroom as requested in the assignment.
