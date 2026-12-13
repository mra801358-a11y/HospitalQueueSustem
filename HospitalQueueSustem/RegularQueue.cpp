#include "RegularQueue.h"
#include <iostream>
using namespace std;

RegularQueue::RegularQueue() { front = nullptr; rear = nullptr; }

RegularQueue::~RegularQueue() {
    while (front != nullptr) {
        Node* t = front;
        front = front->next;
        delete t;
    }
    rear = nullptr;
}

void RegularQueue::enqueue(Patient p) {
    Node* n = new Node;
    n->data = p;
    n->next = nullptr;
    if (rear == nullptr) front = rear = n;
    else { rear->next = n; rear = n; }
}

Patient RegularQueue::dequeue() {
    Patient p;
    p.id = -1;
    if (front == nullptr) { cout << "Queue is empty\n"; return p; }
    Node* t = front;
    p = t->data;
    front = front->next;
    if (front == nullptr) rear = nullptr;
    delete t;
    return p;
}

Patient RegularQueue::peek() {
    Patient p;
    p.id = -1;
    if (front == nullptr) { cout << "Queue is empty\n"; return p; }
    return front->data;
}

void RegularQueue::displayQueue() {
    if (front == nullptr) { cout << "Queue is empty\n"; return; }
    Node* cur = front;
    while (cur != nullptr) {
        cout << cur->data.id << " | " << cur->data.name << " | "
             << cur->data.age << " | " << cur->data.severity << " | "
             << cur->data.status << "\n";
        cur = cur->next;
    }
}

// عدد المرضى المنتظرين قدام المريض (-1 لو مش في الطابور)
int RegularQueue::countBefore(int id) {
    int count = 0;
    Node* cur = front;
    while (cur != nullptr) {
        if (cur->data.id == id) return count;
        count++;
        cur = cur->next;
    }
    return -1;
}
