#include "../include/common.h"
#include "../include/facilities.h"

void facilityMenu() {
    int choice;
    do {
        cout << "\n=== PUBLIC FACILITY MANAGEMENT ===\n"
             << "[1] View Facilities\n"
             << "[2] Add Facility\n"
             << "[3] Update Facility\n"
             << "[4] Delete Facility\n"
             << "[0] Back\n";
        choice = getValidInt("Enter choice: ", 0, 4);

        if (choice == 1) {
            cout << "\n--- PUBLIC FACILITIES ---\n";
            for (int i = 0; i < facilityCount; i++) {
                cout << "[" << facilities[i].id << "] " << facilities[i].name
                     << " | Type: " << facilities[i].type
                     << " | Loc: " << facilities[i].location
                     << " | Cap: " << facilities[i].capacity
                     << " | Status: " << facilities[i].status << "\n";
            }
        } else if (choice == 2) {
            if (facilityCount >= MAX_RECORDS) {
                cout << "[Error] Facility storage full!\n";
                continue;
            }
            Facility f;
            f.id = getValidInt("Facility ID: ", 1, 9999);
            cout << "Name: "; getline(cin, f.name);
            cout << "Type (Hospital/School/Park): "; getline(cin, f.type);
            cout << "Location: "; getline(cin, f.location);
            f.capacity = getValidInt("Capacity: ", 1, 100000);
            cout << "Status (Open/Full/Maintenance): "; getline(cin, f.status);
            facilities[facilityCount++] = f;
            cout << "[Success] Facility added.\n";
        } else if (choice == 3) {
            int id = getValidInt("Enter Facility ID to update: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < facilityCount; i++) {
                if (facilities[i].id == id) {
                    facilities[i].capacity = getValidInt("New Capacity: ", 1, 100000);
                    cout << "New Status (Open/Full/Maintenance): ";
                    getline(cin, facilities[i].status);
                    cout << "[Success] Facility updated.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Facility ID does not exist.\n";
        } else if (choice == 4) {
            int id = getValidInt("Enter Facility ID to delete: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < facilityCount; i++) {
                if (facilities[i].id == id) {
                    for (int j = i; j < facilityCount - 1; j++) {
                        facilities[j] = facilities[j + 1];
                    }
                    facilityCount--;
                    cout << "[Success] Facility deleted.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Facility ID does not exist.\n";
        }
    } while (choice != 0);
}