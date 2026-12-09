#include <iostream>
#include "main.h"
#include "stack.cpp"
#include "queue.cpp"
#include "linkedlist.cpp"
#include "binarytree.cpp"
using namespace std;





class System {

   public:

    void status_change(Application* application, string status) {

        application->status = status;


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
                if (applicant->age < 0)
                { cout << "\x1B[2J\x1B[H"; 
                throw "<< User can't be under 1 >>\n"; }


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

        
        application->id = rand() % 99999 + 999999;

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

    // Array to store Applications & stack to get recent changes
    Application applications_store[100];
    int item_count = 0;

    // Stack of Applications status
    Stack application_stack;

    //Queue for Applications
    Queue application_queue;
    
    //linked list to store applicants
    LinkedList applicants_linkedlist;

    //Binary Tree for BST
    BinaryTree applications_binarytree;


    //System initialize
    System system;

    //for menu control
    string console_num;

  while (true) {
  
    cout << "<==== Main Menu =====>\n\n"
        << "<< Applicants >>\n\n"
         << "<1> Create Applicant\n"
        << "<2> Applicant Records\n"
        << "<3> Applicant Lookup\n\n"

        << "<< Applications >>\n\n"
         << "<4> Create Application\n"
        << "<5> Application Records\n"
        << "<6> Applications Status\n"
         << "<7> Applications lookup\n\n"
        << "Write Input to continue [1 - 10]: ";


    //input for menu
    cin >> console_num;
    
    if (console_num == "1") {
        Applicant new_applicant;
        system.create_applicant(&new_applicant);
        applicants_linkedlist.insertAtBegining(new_applicant);

    }
    else if (console_num == "2") {
        cout << "\x1B[2J\x1B[H";
        applicants_linkedlist.display();
    }
    else if (console_num == "3") {
        int passport_search;
        cout << "\nWrite passport of applicant: ";
        try{
        cin >> passport_search;
        if (cin.fail()) {
            throw "No letters allowed. please try again.";
        }
        cout << "\x1B[2J\x1B[H";
        applicants_linkedlist.search(passport_search);
        cout << "\n\n";
        }
        catch (const char* error) {

            cin.clear(); //resets input
            cin.ignore(1000, '\n'); //clears input
            cout << "\x1B[2J\x1B[H";
            cout << "\nError: " << error << endl;

        }
    }
    else if (console_num == "4") {
        Application new_application;
        system.create_application(&new_application);

        //store in local array
        applications_store[item_count] = new_application;
        item_count++;

        //add to queue for reviews
        application_queue.enqueueApp(new_application);
        
    }
    else if(console_num == "5") {

        cout << "\x1B[2J\x1B[H";
        application_queue.displayQueue();

    }
    else if (console_num == "7") {

        int application_id;
        cout << "\nWrite ID of Application: ";

        try {
        cin >> application_id;  //input for search
        if (cin.fail()) {
            throw "No letters allowed. please try again.";  //error check
        }

        Node* root  = applications_binarytree.Construct(applications_store, item_count);

        cout << "\n<< search results >>";
        cout << "\n====================================\n";
        applications_binarytree.InOrderBST(root, application_id); //final search result from BST
        cout << "\n====================================\n";
        
        }
        catch (const char* error) {

            cin.clear(); //resets input
            cin.ignore(1000, '\n'); //clears input
            cout << "\x1B[2J\x1B[H";
            cout << "\nError: " << error << endl;

        }
    }
    else {
        cout << "\x1B[2J\x1B[H"; //console clear
        cout << "<< Wrong input please try again >>\n" << endl;
        //main();
    }
    }
	return 0;
}


