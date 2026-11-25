#pragma once
#include <string>
#include <iostream>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    int severity;   // من 1 (عادي) إلى 5 (حرج جداً)
    string status;  // "Waiting" أو "Treated"
};