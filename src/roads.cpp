#include "../include/common.h"
#include "../include/roads.h"
#include "../include/algorithms.h"

void viewRoads() {
    cout << "\n--- ROAD & TRANSPORTATION RECORDS ---\n";
    if (roadCount == 0) {
        cout << "No road records available.\n";
        return;
    }
    cout << left << setw(8) << "ID" << setw(22) << "Road Name" << setw(15) << "Location"
         << setw(10) << "Traffic" << setw(15) << "Condition" << "\n";
    cout << string(70, '-') << "\n";
    for (int i = 0; i < roadCount; i++) {
        cout << left << setw(8) << roads[i].id
             << setw(22) << roads[i].name
             << setw(15) << roads[i].location
             << setw(10) << (to_string(roads[i].trafficLevel) + "/10")
             << setw(15) << roads[i].condition << "\n";
    }
}

void addRoad() {
    if (roadCount >= MAX_RECORDS) {
        cout << "[Error] Road storage is full!\n";
        return;
    }
    Road r;
    r.id = getValidInt("Enter Road ID (e.g., 105): ", 1, 9999);
    for (int i = 0; i < roadCount; i++) {
        if (roads[i].id == r.id) {
            cout << "[Error] Road ID already exists.\n";
            return;
        }
    }
    cout << "Enter Road Name: ";
    getline(cin, r.name);
    cout << "Enter Location (e.g., District A): ";
    getline(cin, r.location);
    r.trafficLevel = getValidInt("Enter Traffic Level (1-10): ", 1, 10);
    cout << "Enter Condition (Good / Fair / Under Repair): ";
    getline(cin, r.condition);

    roads[roadCount++] = r;
    cout << "[Success] Road record added.\n";
}

void updateRoad() {
    int id = getValidInt("Enter Road ID to update: ", 1, 9999);
    for (int i = 0; i < roadCount; i++) {
        if (roads[i].id == id) {
            Road* ptr = &roads[i];
            cout << "Updating Road: " << ptr->name << " (Address: " << ptr << ")\n";
            ptr->trafficLevel = getValidInt("Enter New Traffic Level (1-10): ", 1, 10);
            cout << "Enter New Condition (Good / Fair / Under Repair): ";
            getline(cin, ptr->condition);
            cout << "[Success] Road updated via pointer reference.\n";
            return;
        }
    }
    cout << "[Not Found] Road ID " << id << " does not exist.\n";
}

void deleteRoad() {
    int id = getValidInt("Enter Road ID to delete: ", 1, 9999);
    for (int i = 0; i < roadCount; i++) {
        if (roads[i].id == id) {
            for (int j = i; j < roadCount - 1; j++) {
                roads[j] = roads[j + 1];
            }
            roadCount--;
            cout << "[Success] Road ID " << id << " deleted.\n";
            return;
        }
    }
    cout << "[Not Found] Road ID " << id << " does not exist.\n";
}

void simulateTrafficSensors() {
    cout << "\n--- DYNAMIC TRAFFIC SENSOR ANALYZER ---\n";
    int n = getValidInt("How many live road sensors to allocate? (1-20): ", 1, 20);

    int* sensorReadings = new int[n];
    int sum = 0;

    for (int i = 0; i < n; i++) {
        *(sensorReadings + i) = getValidInt("Enter vehicle count for Sensor #" + to_string(i + 1) + ": ", 0, 10000);
        sum += *(sensorReadings + i);
    }

    double average = static_cast<double>(sum) / n;
    cout << "\n[Report] Allocated " << n << " integers at heap address: " << sensorReadings << "\n";
    cout << "[Report] Average Vehicle Flow: " << fixed << setprecision(2) << average << " vehicles/hr\n";

    delete[] sensorReadings;
    sensorReadings = nullptr;
    cout << "[Memory] Dynamic array freed and pointer reset to nullptr.\n";
}

void roadMenu() {
    int choice;
    do {
        cout << "\n=== ROAD & TRANSPORTATION MANAGEMENT ===\n"
             << "[1] View All Roads\n"
             << "[2] Add Road\n"
             << "[3] Update Road (Pointer Demo)\n"
             << "[4] Delete Road\n"
             << "[5] Live Traffic Sensor Simulator (Dynamic Memory)\n"
             << "[6] District Connectivity Matrix (2D Array)\n"
             << "[0] Back to Main Menu\n";
        choice = getValidInt("Enter choice: ", 0, 6);

        switch (choice) {
            case 1: viewRoads(); break;
            case 2: addRoad(); break;
            case 3: updateRoad(); break;
            case 4: deleteRoad(); break;
            case 5: simulateTrafficSensors(); break;
            case 6: displayConnectivityMatrix(); break;
        }
    } while (choice != 0);
}