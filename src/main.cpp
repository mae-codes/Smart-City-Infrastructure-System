#include "../include/common.h"
#include "../include/roads.h"
#include "../include/facilities.h"
#include "../include/emergency.h"
#include "../include/utilities.h"
#include "../include/requests.h"
#include "../include/algorithms.h"

// ==========================================
// GLOBAL DEFINITIONS & SHARED HELPERS
// ==========================================
Road roads[MAX_RECORDS];
int roadCount = 0;

Facility facilities[MAX_RECORDS];
int facilityCount = 0;

EmergencyUnit emergencyUnits[MAX_RECORDS];
int emergencyCount = 0;

Utility utilities[MAX_RECORDS];
int utilityCount = 0;

ServiceRequest requests[MAX_RECORDS];
int requestCount = 0;

int districtMatrix[4][4] = {
    {0, 1, 1, 0},
    {1, 0, 1, 1},
    {1, 1, 0, 1},
    {0, 1, 1, 0}
};

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int getValidInt(const string& prompt, int minVal, int maxVal) {
    int val;
    while (true) {
        cout << prompt;
        if (cin >> val && val >= minVal && val <= maxVal) {
            clearInputBuffer();
            return val;
        }
        cout << "[Error] Invalid input. Enter a number between " << minVal << " and " << maxVal << ".\n";
        clearInputBuffer();
    }
}

void seedInitialData() {
    roads[0] = {104, "EDSA Northbound", "District A", 9, "Fair"};
    roads[1] = {101, "Roxas Boulevard", "District B", 6, "Good"};
    roads[2] = {103, "Ayala Avenue", "District C", 8, "Good"};
    roads[3] = {102, "Macapagal Blvd", "District D", 4, "Under Repair"};
    roadCount = 4;

    facilities[0] = {201, "City General Hospital", "Hospital", "District A", 500, "Open"};
    facilities[1] = {202, "Central High School", "School", "District B", 1200, "Open"};
    facilities[2] = {203, "Rizal Memorial Park", "Park", "District C", 3000, "Open"};
    facilityCount = 3;

    emergencyUnits[0] = {301, "Ambulance Alpha-1", "District A", true, "Standby"};
    emergencyUnits[1] = {302, "Fire Engine Bravo-2", "District B", false, "Dispatched"};
    emergencyUnits[2] = {303, "Police Unit Charlie-3", "District C", true, "Standby"};
    emergencyCount = 3;

    utilities[0] = {401, "Water Main Grid", "District A", "Normal", 72};
    utilities[1] = {402, "Power Substation 4", "District B", "Warning", 91};
    utilities[2] = {403, "Waste Sector 2", "District D", "Normal", 55};
    utilityCount = 3;

    requests[0] = {501, "Julius Tullas", "Pothole Repair", "District A", "High", "Pending"};
    requests[1] = {502, "Maria Salas", "Streetlight Out", "District B", "Medium", "In Progress"};
    requests[2] = {503, "Carlo Reyes", "Water Leak", "District C", "High", "Resolved"};
    requestCount = 3;
}

void showCityStatistics() {
    int highTraffic = 0;
    for (int i = 0; i < roadCount; i++) {
        if (roads[i].trafficLevel >= 8) highTraffic++;
    }

    int availableUnits = 0;
    for (int i = 0; i < emergencyCount; i++) {
        if (emergencyUnits[i].isAvailable) availableUnits++;
    }

    int pendingReq = 0, resolvedReq = 0;
    for (int i = 0; i < requestCount; i++) {
        if (requests[i].status == "Pending") pendingReq++;
        else if (requests[i].status == "Resolved") resolvedReq++;
    }

    cout << "\n=========================================\n"
         << "             CITY STATISTICS             \n"
         << "=========================================\n"
         << "Total Roads           : " << roadCount << "\n"
         << "High Traffic Roads    : " << highTraffic << "\n"
         << "Public Facilities     : " << facilityCount << "\n"
         << "Emergency Units       : " << emergencyCount << " (" << availableUnits << " Available)\n"
         << "Monitored Utilities   : " << utilityCount << "\n"
         << "Pending Requests      : " << pendingReq << "\n"
         << "Resolved Requests     : " << resolvedReq << "\n"
         << "=========================================\n";
}

void showSystemInfo() {
    cout << "\n=========================================\n"
         << "           SYSTEM INFORMATION            \n"
         << "=========================================\n"
         << "Project : Smart City Infrastructure System\n"
         << "Language: C++ (Modular Multi-File Architecture)\n"
         << "Structures: Arrays, Structs, Pointers, Dynamic Arrays, 2D Matrix\n"
         << "Algorithms: Linear Search O(n), Binary Search O(log n), Bubble Sort O(n^2)\n"
         << "=========================================\n";
}

int main() {
    seedInitialData();
    int choice;

    do {
        cout << "\n============================================\n"
             << "      SMART CITY INFRASTRUCTURE SYSTEM      \n"
             << "============================================\n"
             << "[1] Road & Transportation Management\n"
             << "[2] Public Facility Management\n"
             << "[3] Emergency Service Management\n"
             << "[4] Utility Monitoring\n"
             << "[5] Citizen Service Requests\n"
             << "[6] City Statistics\n"
             << "[7] Search and Sort Records\n"
             << "[8] System Information\n"
             << "[0] Exit\n"
             << "============================================\n";
        choice = getValidInt("Enter your choice: ", 0, 8);

        switch (choice) {
            case 1: roadMenu(); break;
            case 2: facilityMenu(); break;
            case 3: emergencyMenu(); break;
            case 4: utilityMenu(); break;
            case 5: requestMenu(); break;
            case 6: showCityStatistics(); break;
            case 7: searchAndSortMenu(); break;
            case 8: showSystemInfo(); break;
            case 0: cout << "Exiting Smart City Infrastructure System. Goodbye!\n"; break;
        }
    } while (choice != 0);

    return 0;
}