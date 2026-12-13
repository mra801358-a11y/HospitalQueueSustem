#ifndef EMERGENCYQUEUE_H
#define EMERGENCYQUEUE_H
#include "Patient.h"

class EmergencyQueue {
private:
    struct Node {
        Patient data;
        Node* next;
    };
    Node* head;
public:
    EmergencyQueue();
    ~EmergencyQueue();
    void insertEmergency(Patient p);
    Patient extractMax();
    void displayEmergency();
    int countBefore(int id);
};
#endif
