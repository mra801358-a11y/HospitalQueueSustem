#ifndef REGULARQUEUE_H
#define REGULARQUEUE_H
#include "Patient.h"

class RegularQueue {
private:
    struct Node {
        Patient data;
        Node* next;
    };
    Node* front;
    Node* rear;
public:
    RegularQueue();
    ~RegularQueue();
    void enqueue(Patient p);
    Patient dequeue();
    Patient peek();
    void displayQueue();
    int countBefore(int id);
};
#endif
