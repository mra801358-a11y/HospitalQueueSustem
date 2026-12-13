#ifndef PATIENT_H
#define PATIENT_H
#include <string>

struct Patient {
    int id = 0;
    std::string name = "";
    int age = 0;
    int severity = 0;
    std::string status = "";
};
#endif
