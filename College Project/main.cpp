#include <iostream>
#include "stack.h"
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
    string status;        
};


class System {

   public:

    void status_change(Application* input, string status) {

        input->status = status;

    }


    Applicant create_applicant(int passport_number, string name, int age, string nationality) {



        Applicant new_applicant = {passport_number, name, age, nationality};

        return new_applicant;
    }

    Application create_application(int id = rand(), int passport_number, string destination, string visa_type, string status) {



        Application new_application = { id, passport_number, destination, visa_type, status };

        return new_application;
    }

};



int main() {

    Application application1 = {100, 1, "egypt", "F3", "under review"};

    System().status_change(&application1, "verified");

    cout << application1.status;


}

