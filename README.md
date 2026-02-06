# Triple-Redundant Fault Detection System

A safety-critical embedded logic simulation designed to ensure high system reliability in environments prone to sensor failure and firmware hangs. This project implements **Triple Modular Redundancy (TMR)** and a **Software Watchdog Timer (WDT)**.

## Key Features
* **Arbitration Layer:** A majority-voting algorithm written in C that isolates single-sensor failures to maintain 100% data integrity.
* **Watchdog Timer:** Monitors system latency and triggers a recovery state-machine if processing exceeds a **150ms** threshold.
* **Fault Simulation:** A randomized testing suite that injects "garbage data" into redundant sensor nodes to validate fault isolation capabilities.

##  Technical Specifications
* **Language:** C (C99 Standard)
* **Architecture:** Modular Redundancy (2-out-of-3 Voting Logic)
* **Target Constraints:** < 150ms recovery time
* **Platform:** Tested on arm64 (macOS) / Linux

##  Installation & Execution
1. Clone the repository:
   ```bash
   git clone [https://github.com/yourusername/fault-detection-system.git](https://github.com/yourusername/fault-detection-system.git)