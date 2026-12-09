#pragma once
#include <string>
using namespace std;

struct Applicant {
    int passport_number;
    string name;
    int age;
    string nationality;
};

struct Application {
    int id;
    int passport_number;
    string destination;
    string visa_type;
    string status = "under review";
};