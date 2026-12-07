#include "../include/common.h"
#include "../include/utilities.h"

void utilityMenu() {
    int choice;
    do {
        cout << "\n=== UTILITY MONITORING ===\n"
             << "[1] View Utilities\n"
             << "[2] Add Utility Monitor\n"
             << "[3] Update Utility Monitor\n"
             << "[4] Delete Utility Monitor\n"
             << "[0] Back\n";
        choice = getValidInt("Enter choice: ", 0, 4);

        if (choice == 1) {
            cout << "\n--- CITY UTILITIES ---\n";
            for (int i = 0; i < utilityCount; i++) {
                cout << "[" << utilities[i].id << "] " << utilities[i].utilityType
                     << " | Area: " << utilities[i].area
                     << " | Status: " << utilities[i].status
                     << " | Usage: " << utilities[i].usageLevel << "%\n";
            }
        } else if (choice == 2) {
            if (utilityCount >= MAX_RECORDS) {
                cout << "[Error] Utility storage full!\n";
                continue;
            }
            Utility u;
            u.id = getValidInt("Utility ID: ", 1, 9999);
            cout << "Utility Type (Water/Electricity/Waste): "; getline(cin, u.utilityType);
            cout << "Area: "; getline(cin, u.area);
            cout << "Status (Normal/Warning/Outage): "; getline(cin, u.status);
            u.usageLevel = getValidInt("Usage Level (0-100%): ", 0, 100);
            utilities[utilityCount++] = u;
            cout << "[Success] Utility added.\n";
        } else if (choice == 3) {
            int id = getValidInt("Enter Utility ID to update: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < utilityCount; i++) {
                if (utilities[i].id == id) {
                    cout << "New Status (Normal/Warning/Outage): ";
                    getline(cin, utilities[i].status);
                    utilities[i].usageLevel = getValidInt("New Usage Level (0-100%): ", 0, 100);
                    cout << "[Success] Utility updated.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Utility ID does not exist.\n";
        } else if (choice == 4) {
            int id = getValidInt("Enter Utility ID to delete: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < utilityCount; i++) {
                if (utilities[i].id == id) {
                    for (int j = i; j < utilityCount - 1; j++) {
                        utilities[j] = utilities[j + 1];
                    }
                    utilityCount--;
                    cout << "[Success] Utility deleted.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Utility ID does not exist.\n";
        }
    } while (choice != 0);
}