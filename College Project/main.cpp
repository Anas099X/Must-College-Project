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


    Applicant create_applicant(bool UI,int passport_number = 0, string name = "", int age = 0, string nationality = "") {

        //UI
        if(UI){
        cout << "Enter Passport Number: ";
        cin >> passport_number;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Nationality: ";
        cin >> nationality;
        }

   

        Applicant new_applicant = {passport_number, name, age, nationality};

        return new_applicant;
    }

    Application create_application(int id, int passport_number, string destination, string visa_type, string status) {

        id = rand() % 10000;

        Application new_application = { id, passport_number, destination, visa_type, status };

        return new_application;
    }

};





int main() {


    string console_num;
    System system;

    cout << "<==== Main Menu =====>\n\n"
         << "<1> Create Application\n"
         << "<2> Create Applicant\n"
        << "<3> Applications Status\n"
        << "<4> Applications Under Review\n"
        << "<5> Applicants Records\n"
         << "<6> Applications lookup\n\n"
        << "Write Input to continue [1 - 6]\n";

    cin >> console_num;
    
    if (console_num == "2") {
        Applicant new_applicant = system.create_applicant(true);

    }
    else {
        cout << "\x1B[2J\x1B[H"; //console clear
        cout << "<< Wrong input please try again >>\n" << endl;
        main();
    }

	return 0;
}


