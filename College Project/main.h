#pragma once
#include <string>
using namespace std;

struct Applicant {
    int id;
    string passport;
    string name;
    int age;
    string nationality;
};

struct Application {
    int id;
    string passport;
    string destination;
    string visa_type;
    string status = "under review";
};

const int ARR_MAX_SIZE = 100;