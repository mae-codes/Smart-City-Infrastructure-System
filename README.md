# Smart-City-Infrastructure-System

A modular, console-based C++ management system designed to help city administrators monitor and manage urban infrastructure, public facilities, emergency services, utilities, and citizen service requests.

## Features
- **Road & Transportation Management:** Full CRUD operations, pointer-based record updates, dynamic memory traffic sensor simulation (`new` / `delete[]`), and a 2D City District Connectivity Matrix.
- **Public Facility Management:** Track schools, hospitals, parks, and capacities with full CRUD.
- **Emergency Service Management:** Monitor ambulance, fire, and police availability and dispatch status.
- **Utility Monitoring:** Track water, electricity, and waste management usage levels and status.
- **Citizen Service Requests:** Log, update, and resolve citizen reports by priority.
- **City Statistics:** Real-time aggregated city metrics using array traversal.
- **Search & Sort Center:** Manual implementations of Linear Search $O(n)$, Binary Search $O(\log n)$, and Bubble Sort $O(n^2)$.

## Project Structure
```text
Smart-City-Infrastructure-System/
├── README.md
├── .gitignore
├── include/
│   ├── common.h
│   ├── roads.h
│   ├── facilities.h
│   ├── emergency.h
│   ├── utilities.h
│   ├── requests.h
│   └── algorithms.h
├── src/
│   ├── main.cpp
│   ├── roads.cpp
│   ├── facilities.cpp
│   ├── emergency.cpp
│   ├── utilities.cpp
│   ├── requests.cpp
│   ├── search.cpp
│   ├── sorting.cpp
│   └── matrix.cpp
├── docs/
│   └── Technical_Manual.pdf
│   ├── System_Architecture.pdf
│   └── Test_Report.pdf
└── screenshots/

How to Compile & Run:
g++ src/*.cpp -I include -o SmartCitySystem
./SmartCitySystem
