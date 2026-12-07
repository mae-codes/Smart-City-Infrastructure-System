#include "../include/common.h"
#include "../include/algorithms.h"

void displayConnectivityMatrix() {
    char districts[4] = {'A', 'B', 'C', 'D'};
    cout << "\n--- CITY DISTRICT ROAD CONNECTIVITY MATRIX ---\n";
    cout << "    A  B  C  D  | Direct Connections\n";
    cout << "--------------------------------------\n";

    int maxConnections = -1;
    char hubDistrict = 'A';

    for (int i = 0; i < 4; i++) {
        cout << districts[i] << " | ";
        int rowSum = 0;
        for (int j = 0; j < 4; j++) {
            cout << districtMatrix[i][j] << "  ";
            rowSum += districtMatrix[i][j];
        }
        cout << "| " << rowSum << "\n";
        if (rowSum > maxConnections) {
            maxConnections = rowSum;
            hubDistrict = districts[i];
        }
    }
    cout << "\n[Analysis] Central Hub: District " << hubDistrict
         << " (" << maxConnections << " direct links)\n";
}