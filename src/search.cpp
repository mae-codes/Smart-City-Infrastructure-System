#include "../include/common.h"
#include "../include/algorithms.h"
#include "../include/roads.h"

void linearSearchRoad() {
    cout << "Enter Road Name (or keyword) to search: ";
    string query;
    getline(cin, query);
    bool found = false;

    for (int i = 0; i < roadCount; i++) {
        if (roads[i].name.find(query) != string::npos) {
            cout << "[Found at Index " << i << "] ID: " << roads[i].id
                 << " | " << roads[i].name << " (" << roads[i].condition << ")\n";
            found = true;
        }
    }
    if (!found) cout << "[Not Found] No matching road found.\n";
}

void binarySearchRoadByID() {
    if (roadCount == 0) {
        cout << "No records to search.\n";
        return;
    }
    bubbleSortRoadsByID();
    cout << "[Info] Records auto-sorted by ID for Binary Search.\n";

    int target = getValidInt("Enter exact Road ID to search: ", 1, 9999);
    int left = 0, right = roadCount - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (roads[mid].id == target) {
            cout << "[Binary Search Match] Index " << mid << " -> "
                 << roads[mid].name << " | Location: " << roads[mid].location
                 << " | Traffic: " << roads[mid].trafficLevel << "/10\n";
            return;
        }
        if (roads[mid].id < target) left = mid + 1;
        else right = mid - 1;
    }
    cout << "[Not Found] Road ID " << target << " not found.\n";
}

void searchAndSortMenu() {
    int choice;
    do {
        cout << "\n=== SEARCH & SORT CENTER (ROADS MODULE) ===\n"
             << "[1] Linear Search (by Road Name)\n"
             << "[2] Binary Search (by Road ID)\n"
             << "[3] Sort by ID (Bubble Sort)\n"
             << "[4] Sort by Name (Bubble Sort)\n"
             << "[5] Sort by Status/Condition (Bubble Sort)\n"
             << "[0] Back\n";
        choice = getValidInt("Enter choice: ", 0, 5);

        switch (choice) {
            case 1: linearSearchRoad(); break;
            case 2: binarySearchRoadByID(); break;
            case 3: bubbleSortRoadsByID(); cout << "[Sorted by ID]\n"; viewRoads(); break;
            case 4: bubbleSortRoadsByName(); cout << "[Sorted by Name]\n"; viewRoads(); break;
            case 5: bubbleSortRoadsByStatus(); cout << "[Sorted by Condition]\n"; viewRoads(); break;
        }
    } while (choice != 0);
}