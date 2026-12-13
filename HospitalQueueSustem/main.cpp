#include <iostream>
#include "Patient.h"
#include "PatientList.h"
#include "RegularQueue.h"
#include "EmergencyQueue.h"
#include "Input.h"
using namespace std;

PatientList list;
RegularQueue regularQ;
EmergencyQueue emergencyQ;

void showMenu() {
    cout << "\n===== Hospital Patient Queue System =====\n"
         << "1.  Add regular patient\n"
         << "2.  Add emergency patient\n"
         << "3.  Call next regular patient\n"
         << "4.  Call next emergency patient\n"
         << "5.  Search patient by ID\n"
         << "6.  Search patient by name\n"
         << "7.  Patients waiting before a patient\n"
         << "8.  Update patient\n"
         << "9.  Delete patient record\n"
         << "10. Display all patients\n"
         << "11. Display regular queue\n"
         << "12. Display emergency queue\n"
         << "0.  Exit\n";
}

void addPatientMenu(bool emergency) {
    Patient p;
    p.id = readInt("ID: ", 1, 999999);
    if (list.searchPatient(p.id) != nullptr) {
        cout << "This ID already exists!\n";
        return;
    }
    p.name = readText("Name: ");
    p.age = readInt("Age (1-120): ", 1, 120);
    p.severity = readInt("Severity (1-10): ", 1, 10);
    p.status = "Waiting";
    list.addPatient(p);
    if (emergency) emergencyQ.insertEmergency(p);
    else regularQ.enqueue(p);
    cout << "Patient added.\n";
}

void callNext(bool emergency) {
    Patient p = emergency ? emergencyQ.extractMax() : regularQ.dequeue();
    if (p.id == -1) return;
    Patient* rec = list.searchPatient(p.id);
    if (rec != nullptr) rec->status = "Treated";
    cout << "Now serving: " << p.id << " - " << p.name << "\n";
}

void printPatient(Patient* p) {
    cout << p->id << " | " << p->name << " | " << p->age << " | "
         << p->severity << " | " << p->status << "\n";
}

int main() {
    int choice;
    do {
        showMenu();
        choice = readInt("Choice: ", 0, 12);
        switch (choice) {
        case 1: addPatientMenu(false); break;
        case 2: addPatientMenu(true); break;
        case 3: callNext(false); break;
        case 4: callNext(true); break;
        case 5: {
            Patient* p = list.searchPatient(readInt("ID: ", 1, 999999));
            if (p) printPatient(p); else cout << "Patient not found\n";
            break;
        }
        case 6: {
            Patient* p = list.searchByName(readText("Name: "));
            if (p) printPatient(p); else cout << "Patient not found\n";
            break;
        }
        case 7: {
            int id = readInt("ID: ", 1, 999999);
            int n = regularQ.countBefore(id);
            if (n != -1) { cout << n << " patient(s) before him in the regular queue\n"; break; }
            n = emergencyQ.countBefore(id);
            if (n != -1) cout << n << " patient(s) before him in the emergency queue\n";
            else cout << "Patient is not waiting in any queue\n";
            break;
        }
        case 8: list.updatePatient(readInt("ID: ", 1, 999999)); break;
        case 9: list.deletePatient(readInt("ID: ", 1, 999999)); break;
        case 10: list.displayAll(); break;
        case 11: regularQ.displayQueue(); break;
        case 12: emergencyQ.displayEmergency(); break;
        }
    } while (choice != 0);
    cout << "Goodbye!\n";
    return 0;
}
