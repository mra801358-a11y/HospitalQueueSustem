#include "PatientList.h"
#include "Input.h"
#include <iostream>
using namespace std;

PatientList::PatientList() { head = nullptr; }

PatientList::~PatientList() {
    while (head != nullptr) {
        Node* t = head;
        head = head->next;
        delete t;
    }
}

void PatientList::addPatient(Patient p) {
    Node* n = new Node;
    n->data = p;
    n->next = nullptr;
    if (head == nullptr) { head = n; return; }
    Node* cur = head;
    while (cur->next != nullptr) cur = cur->next;
    cur->next = n;
}

void PatientList::deletePatient(int id) {
    Node* cur = head;
    Node* prev = nullptr;
    while (cur != nullptr && cur->data.id != id) {
        prev = cur;
        cur = cur->next;
    }
    if (cur == nullptr) { cout << "Patient not found\n"; return; }
    if (prev == nullptr) head = cur->next;
    else prev->next = cur->next;
    delete cur;
    cout << "Patient deleted\n";
}

void PatientList::updatePatient(int id) {
    Patient* p = searchPatient(id);
    if (p == nullptr) { cout << "Patient not found\n"; return; }
    p->name     = readText("New name: ");
    p->age      = readInt("New age (1-120): ", 1, 120);
    p->severity = readInt("New severity (1-10): ", 1, 10);
    p->status   = readText("New status: ");
    cout << "Patient updated\n";
}

Patient* PatientList::searchPatient(int id) {
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->data.id == id) return &cur->data;
        cur = cur->next;
    }
    return nullptr;
}

void PatientList::displayAll() {
    if (head == nullptr) { cout << "No patients\n"; return; }
    Node* cur = head;
    while (cur != nullptr) {
        cout << cur->data.id << " | " << cur->data.name << " | "
             << cur->data.age << " | " << cur->data.severity << " | "
             << cur->data.status << "\n";
        cur = cur->next;
    }
}

Patient* PatientList::searchByName(std::string name) {
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->data.name == name) return &cur->data;
        cur = cur->next;
    }
    return nullptr;
}
