#include "../include/common.h"
#include "../include/emergency.h"

void emergencyMenu() {
    int choice;
    do {
        cout << "\n=== EMERGENCY SERVICE MANAGEMENT ===\n"
             << "[1] View Emergency Units\n"
             << "[2] Add Emergency Unit\n"
             << "[3] Update Emergency Unit\n"
             << "[4] Delete Emergency Unit\n"
             << "[0] Back\n";
        choice = getValidInt("Enter choice: ", 0, 4);

        if (choice == 1) {
            cout << "\n--- EMERGENCY UNITS ---\n";
            for (int i = 0; i < emergencyCount; i++) {
                cout << "[" << emergencyUnits[i].id << "] " << emergencyUnits[i].unitType
                     << " | Loc: " << emergencyUnits[i].location
                     << " | Available: " << (emergencyUnits[i].isAvailable ? "Yes" : "No")
                     << " | Status: " << emergencyUnits[i].responseStatus << "\n";
            }
        } else if (choice == 2) {
            if (emergencyCount >= MAX_RECORDS) {
                cout << "[Error] Emergency storage full!\n";
                continue;
            }
            EmergencyUnit e;
            e.id = getValidInt("Unit ID: ", 1, 9999);
            cout << "Unit Type: "; getline(cin, e.unitType);
            cout << "Location: "; getline(cin, e.location);
            e.isAvailable = (getValidInt("Available? (1=Yes, 0=No): ", 0, 1) == 1);
            cout << "Response Status (Standby/Dispatched): "; getline(cin, e.responseStatus);
            emergencyUnits[emergencyCount++] = e;
            cout << "[Success] Emergency unit added.\n";
        } else if (choice == 3) {
            int id = getValidInt("Enter Unit ID to update: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < emergencyCount; i++) {
                if (emergencyUnits[i].id == id) {
                    emergencyUnits[i].isAvailable = (getValidInt("Available? (1=Yes, 0=No): ", 0, 1) == 1);
                    cout << "New Response Status (Standby/Dispatched/Returning): ";
                    getline(cin, emergencyUnits[i].responseStatus);
                    cout << "[Success] Emergency unit updated.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Unit ID does not exist.\n";
        } else if (choice == 4) {
            int id = getValidInt("Enter Unit ID to delete: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < emergencyCount; i++) {
                if (emergencyUnits[i].id == id) {
                    for (int j = i; j < emergencyCount - 1; j++) {
                        emergencyUnits[j] = emergencyUnits[j + 1];
                    }
                    emergencyCount--;
                    cout << "[Success] Emergency unit deleted.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Unit ID does not exist.\n";
        }
    } while (choice != 0);
}