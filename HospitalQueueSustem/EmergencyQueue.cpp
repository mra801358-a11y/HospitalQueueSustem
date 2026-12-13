#include "EmergencyQueue.h"
#include <iostream>
using namespace std;

EmergencyQueue::EmergencyQueue() { head = nullptr; }

EmergencyQueue::~EmergencyQueue() {
    while (head != nullptr) {
        Node* t = head;
        head = head->next;
        delete t;
    }
}

// الإدخال مرتب: الأعلى severity في الأول
void EmergencyQueue::insertEmergency(Patient p) {
    Node* n = new Node;
    n->data = p;
    n->next = nullptr;
    if (head == nullptr || p.severity > head->data.severity) {
        n->next = head;
        head = n;
        return;
    }
    Node* cur = head;
    while (cur->next != nullptr && cur->next->data.severity >= p.severity)
        cur = cur->next;
    n->next = cur->next;
    cur->next = n;
}

Patient EmergencyQueue::extractMax() {
    Patient p;
    p.id = -1;
    if (head == nullptr) { cout << "No emergency cases\n"; return p; }
    Node* t = head;
    p = t->data;
    head = head->next;
    delete t;
    return p;
}

void EmergencyQueue::displayEmergency() {
    if (head == nullptr) { cout << "No emergency cases\n"; return; }
    Node* cur = head;
    while (cur != nullptr) {
        cout << cur->data.id << " | " << cur->data.name << " | "
             << cur->data.age << " | " << cur->data.severity << " | "
             << cur->data.status << "\n";
        cur = cur->next;
    }
}

// عدد الحالات الطارئة قدام المريض (-1 لو مش في الطابور)
int EmergencyQueue::countBefore(int id) {
    int count = 0;
    Node* cur = head;
    while (cur != nullptr) {
        if (cur->data.id == id) return count;
        count++;
        cur = cur->next;
    }
    return -1;
}
