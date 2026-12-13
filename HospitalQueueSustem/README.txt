Hospital Patient Queue System (C++)
===================================

Files
-----
main.cpp           : Menu + main program
Input.h            : Input validation (readInt / readText)
Patient.h          : struct Patient (id, name, age, severity, status)
PatientList.h/.cpp : Linked List of all patient records
RegularQueue.h/.cpp: Queue (FIFO) for regular patients
EmergencyQueue.h/.cpp: Priority Queue (sorted linked list, highest severity first)

Rules
-----
- No STL containers (no <queue>, <list>, <vector>, <algorithm>).
- Everything is built manually with pointers and struct Node.

How to build
------------
Visual Studio: add all .cpp and .h files to one project, then Build and Run.
Command line:  g++ main.cpp PatientList.cpp RegularQueue.cpp EmergencyQueue.cpp -o hospital

Input rules
-----------
ID       : 1 - 999999 (unique)
Age      : 1 - 120
Severity : 1 - 10
Letters instead of numbers, empty input, or out-of-range values are rejected and re-asked.

Data flow (System Flow)
-----------------------
Add patient -> saved in PatientList + put in RegularQueue (option 1) or EmergencyQueue (option 2).
Call next   -> dequeue() / extractMax() -> status in PatientList becomes "Treated".
