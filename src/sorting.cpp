#include "../include/common.h"
#include "../include/algorithms.h"

void bubbleSortRoadsByID() {
    for (int i = 0; i < roadCount - 1; i++) {
        for (int j = 0; j < roadCount - i - 1; j++) {
            if (roads[j].id > roads[j + 1].id) {
                Road temp = roads[j];
                roads[j] = roads[j + 1];
                roads[j + 1] = temp;
            }
        }
    }
}

void bubbleSortRoadsByName() {
    for (int i = 0; i < roadCount - 1; i++) {
        for (int j = 0; j < roadCount - i - 1; j++) {
            if (roads[j].name > roads[j + 1].name) {
                Road temp = roads[j];
                roads[j] = roads[j + 1];
                roads[j + 1] = temp;
            }
        }
    }
}

void bubbleSortRoadsByStatus() {
    for (int i = 0; i < roadCount - 1; i++) {
        for (int j = 0; j < roadCount - i - 1; j++) {
            if (roads[j].condition > roads[j + 1].condition) {
                Road temp = roads[j];
                roads[j] = roads[j + 1];
                roads[j + 1] = temp;
            }
        }
    }
}