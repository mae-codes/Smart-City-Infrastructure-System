#include "../include/common.h"
#include "../include/requests.h"

void requestMenu() {
    int choice;
    do {
        cout << "\n=== CITIZEN SERVICE REQUESTS ===\n"
             << "[1] View Requests\n"
             << "[2] Submit New Request\n"
             << "[3] Update Request Status\n"
             << "[4] Delete Request\n"
             << "[0] Back\n";
        choice = getValidInt("Enter choice: ", 0, 4);

        if (choice == 1) {
            cout << "\n--- CITIZEN REQUESTS ---\n";
            for (int i = 0; i < requestCount; i++) {
                cout << "[" << requests[i].id << "] " << requests[i].category
                     << " by " << requests[i].requester
                     << " | Loc: " << requests[i].location
                     << " | Priority: " << requests[i].priority
                     << " | Status: " << requests[i].status << "\n";
            }
        } else if (choice == 2) {
            if (requestCount >= MAX_RECORDS) {
                cout << "[Error] Request storage full!\n";
                continue;
            }
            ServiceRequest req;
            req.id = getValidInt("Request ID: ", 1, 9999);
            cout << "Citizen Name: "; getline(cin, req.requester);
            cout << "Category: "; getline(cin, req.category);
            cout << "Location: "; getline(cin, req.location);
            cout << "Priority (Low/Medium/High): "; getline(cin, req.priority);
            req.status = "Pending";
            requests[requestCount++] = req;
            cout << "[Success] Request submitted.\n";
        } else if (choice == 3) {
            int id = getValidInt("Enter Request ID to update: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < requestCount; i++) {
                if (requests[i].id == id) {
                    cout << "New Status (Pending/In Progress/Resolved): ";
                    getline(cin, requests[i].status);
                    cout << "[Success] Request #" << id << " updated.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Request ID does not exist.\n";
        } else if (choice == 4) {
            int id = getValidInt("Enter Request ID to delete: ", 1, 9999);
            bool found = false;
            for (int i = 0; i < requestCount; i++) {
                if (requests[i].id == id) {
                    for (int j = i; j < requestCount - 1; j++) {
                        requests[j] = requests[j + 1];
                    }
                    requestCount--;
                    cout << "[Success] Request deleted.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "[Not Found] Request ID does not exist.\n";
        }
    } while (choice != 0);
}