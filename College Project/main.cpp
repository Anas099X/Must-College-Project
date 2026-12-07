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
    string status = "unverified";
};


class System {

   public:

    void status_change(Application* input, string status) {

        input->status = status;

    }


    void create_applicant(Applicant* applicant, bool UI = true) {

        //UI
        if (UI) {
            while (true){
            try {

                cout << "Write X to return to Main Menu"<<endl;

                cout << "Enter Passport Number: ";
                cin >> applicant->passport_number;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "\x1B[2J\x1B[H";
                    return;
                }

                cout << "\x1B[2J\x1B[H";
                cout << "Enter Name: ";
                cin >> applicant->name;

                cout << "Enter Age: ";
                cin >> applicant->age;
                if (applicant->age < 18)
                { cout << "\x1B[2J\x1B[H"; 
                throw "<< User need to be can't be under 18 >>\n"; }


                cout << "Enter Nationality: ";
                cin >> applicant->nationality;


                if (cin.fail())
                { 
                    throw "<< Wrong Inputs please try again >>\n";
                }


                cout << "\nCreated Successfully!\n\n";
                break;
            }
            catch (const char* error) {
                cin.clear(); //resets input
                cin.ignore(1000, '\n'); //clears input
                cout << "\x1B[2J\x1B[H";
                cout << "\nError: " << error << endl;
            }
            }
        }

   
    }

    void create_application(Application *application, bool UI = true) {

        
        application->id = rand() % 10000;

        //UI
        if (UI) {
            while (true) {
                try {
                    cout << "Write X to return to Main Menu" << endl;

                    cout << "Enter Passport Number: ";
                    cin >> application->passport_number;

                    if (cin.fail()) {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "\x1B[2J\x1B[H";
                        return;
                    }


                    cout << "\x1B[2J\x1B[H";
                    cout << "Enter Destination: ";
                    cin >> application->destination;

                    cout << "Enter Visa Type: ";
                    cin >> application->visa_type;


                    if (cin.fail())
                    {
                        throw "<< Wrong input please try again >>";
                    }


                    cout << "\nCreated Successfully!\n\n";
                    break;
                }
                catch (const char* error) {
                    cin.clear(); //resets input
                    cin.ignore(1000, '\n'); //clears input
                    cout << "\x1B[2J\x1B[H";
                    cout << "\nError: " << error << endl;
                }
            }
        }

    }

};





int main() {


    string console_num;
    System system;

  while (true) {
  
    cout << "<==== Main Menu =====>\n\n"
         << "<1> Create Applicant\n"
         << "<2> Create Application\n"
        << "<3> Applications Status\n"
        << "<4> Applications Under Review\n"
        << "<5> Applicants Records\n"
         << "<6> Applications lookup\n\n"
        << "Write Input to continue [1 - 6]\n";

    cin >> console_num;
    
    if (console_num == "1") {
        Applicant new_applicant;
        system.create_applicant(&new_applicant);

    }
    else if (console_num == "2") {
        Application new_application;
        system.create_application(&new_application);
    }
    else {
        cout << "\x1B[2J\x1B[H"; //console clear
        cout << "<< Wrong input please try again >>\n" << endl;
        //main();
    }
    }
	return 0;
}


