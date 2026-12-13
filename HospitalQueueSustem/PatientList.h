#ifndef PATIENTLIST_H
#define PATIENTLIST_H
#include "Patient.h"

class PatientList {
private:
    struct Node {
        Patient data;
        Node* next;
    };
    Node* head;
public:
    PatientList();
    ~PatientList();
    void addPatient(Patient p);
    void deletePatient(int id);
    void updatePatient(int id);
    Patient* searchPatient(int id);
    Patient* searchByName(std::string name);
    void displayAll();
};
#endif
