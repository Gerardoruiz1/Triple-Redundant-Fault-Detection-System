#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

// --- Your Functions ---

int get_sensor_data(int real_value, int fault_chance) {
    if ((rand() % 100) < fault_chance) {
        return rand() % 1000; 
    }
    return real_value;
}

int majority_voter(int s1, int s2, int s3) {
    if (s1 == s2 || s1 == s3) return s1;
    if (s2 == s3) return s2;
    return -1; 
}

void system_recovery() {
    printf("\n[RECOVERY] !!! WATCHDOG TRIGGERED: 150ms Threshold Exceeded !!!\n");
    printf("[RECOVERY] Resetting System State...\n\n");
}

// --- The Missing Main Engine ---
int total_faults_detected = 0;
int successful_votes = 0;

int main() {
    srand(time(NULL));
    int target_value = 100; // The correct sensor reading
    int last_heartbeat = 0;

    printf("Starting Triple-Redundant System Simulation...\n");
    printf("Setting Watchdog Timeout: 150ms\n\n");

    for (int i = 1; i <= 10; i++) {
        printf("--- Cycle %d ---\n", i);

        // 1. Get data from 3 redundant sensors (20% chance of fault)
        int s1 = get_sensor_data(target_value, 20);
        int s2 = get_sensor_data(target_value, 20);
        int s3 = get_sensor_data(target_value, 20);

        // 2. Run the Voter
        int result = majority_voter(s1, s2, s3);
        
        // Count how many sensors were wrong
        if (s1 != target_value) total_faults_detected++;
        if (s2 != target_value) total_faults_detected++;
        if (s3 != target_value) total_faults_detected++;

        if (result == target_value) {
            successful_votes++;
        }
        printf("Sensors: [%d, %d, %d] -> Voted: %d\n", s1, s2, s3, result);

        // 3. Watchdog Simulation
        // We simulate a processing delay. If it's > 150, we call recovery.
        int simulated_delay = (rand() % 250); 
        printf("Processing Delay: %dms\n", simulated_delay);

        if (simulated_delay > 150) {
            system_recovery();
        } else {
            printf("Status: System Healthy\n");
        }
        
        printf("------------------\n");
        usleep(500000); //  Wait 0.5s between cycles just so we can read it
    }

    return 0;
}
