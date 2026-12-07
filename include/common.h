#ifndef COMMON_H
#define COMMON_H

#include <iostream>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

const int MAX_RECORDS = 50;

struct Road {
    int id;
    string name;
    string location;
    int trafficLevel;
    string condition;
};

struct Facility {
    int id;
    string name;
    string type;
    string location;
    int capacity;
    string status;
};

struct EmergencyUnit {
    int id;
    string unitType;
    string location;
    bool isAvailable;
    string responseStatus;
};

struct Utility {
    int id;
    string utilityType;
    string area;
    string status;
    int usageLevel;
};

struct ServiceRequest {
    int id;
    string requester;
    string category;
    string location;
    string priority;
    string status;
};

// Shared Global Arrays & Counters
extern Road roads[MAX_RECORDS];
extern int roadCount;

extern Facility facilities[MAX_RECORDS];
extern int facilityCount;

extern EmergencyUnit emergencyUnits[MAX_RECORDS];
extern int emergencyCount;

extern Utility utilities[MAX_RECORDS];
extern int utilityCount;

extern ServiceRequest requests[MAX_RECORDS];
extern int requestCount;

extern int districtMatrix[4][4];

// Shared Utility Functions
void clearInputBuffer();
int getValidInt(const string& prompt, int minVal = -999999, int maxVal = 999999);
void seedInitialData();

#endif