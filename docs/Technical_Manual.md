# TECHNICAL MANUAL
## 1. Project Title
**Smart City Infrastructure System**

## 2. Project Description
Modern urban areas rely on interconnected public infrastructure—roads, public facilities, emergency response units, utilities, and citizen maintenance channels. Without centralized tracking, administrators face delayed emergency responses, unmonitored utility overloads, and unresolved civic issues. The **Smart City Infrastructure System** is a console-based C++ application designed to simulate a centralized municipal dashboard that stores, processes, searches, sorts, and analyzes city infrastructure records in real time.

## 3. System Objectives
1. **Centralized Infrastructure Management:** Implement full Create, Read, Update, and Delete (CRUD) operations across five core city modules (Roads, Public Facilities, Emergency Services, Utilities, and Citizen Requests).
2. **Practical Application of Data Structures:** Utilize fixed-size arrays, C++ `struct` records, pointers, dynamically allocated memory (`new`/`delete[]`), and a 2D connectivity matrix.
3. **Algorithmic Efficiency & Comparison:** Implement manual searching (Linear Search and Binary Search) and sorting (Bubble Sort) algorithms and analyze their Big-O time complexities.
4. **Real-Time City Analytics:** Generate live infrastructure statistics and district connectivity insights through array and matrix traversal.
5. **Robust Input Validation:** Prevent runtime crashes caused by invalid user inputs or out-of-bounds array access.

## 4. System Architecture
The system follows a modular, menu-driven architecture where `main()` acts as the central router dispatching control to specialized functional modules:

```text
                    +-----------------------------------+
                    |         MAIN DASHBOARD            |
                    |     (Menu & Input Validation)     |
                    +-----------------+-----------------+
                                      |
        +--------------+--------------+--------------+--------------+
        |              |              |              |              |
        v              v              v              v              v
  +-----------+  +-----------+  +-----------+  +-----------+  +-----------+
  |  Module 1 |  |  Module 2 |  |  Module 3 |  |  Module 4 |  |  Module 5 |
  |   Roads   |  |Facilities |  | Emergency |  | Utilities |  | Requests  |
  +-----+-----+  +-----+-----+  +-----+-----+  +-----+-----+  +-----+-----+
        |              |              |              |              |
        +--------------+--------------+--------------+--------------+
                                      |
                                      v
                    +-----------------------------------+
                    |      DATA & ANALYTICS ENGINE      |
                    |  - City Statistics (Traversal)    |
                    |  - Search & Sort (Linear/Binary)  |
                    |  - Dynamic Memory (new/delete[])  |
                    |  - 2D District Connectivity Matrix|
                    +-----------------------------------+