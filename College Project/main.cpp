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



    bool create_applicant(Applicant* applicant, bool UI = true) {

        //UI
        if (UI) {
            while (true){
            try {

                cout << "\nWrite any letter to return to Main Menu"<<endl;

                cout << "Enter Passport Number: ";
                cin >> applicant->passport_number;  

                if (cin.fail())
                {
                    throw "<< Only Numbers are allowed >>\n";   //limitation found. cin.fail() cannot deal with floats nor int and string mixing
                }

                cout << "\x1B[2J\x1B[H";
                cout << "Enter Name: ";
                cin >> applicant->name;


                cout << "\nEnter Age: ";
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

                return true;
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



    void update_applicant(Applicant* old_applicant, Applicant* updated_applicant) {

        *old_applicant = *updated_applicant;


    }


    bool create_application(Application *application, bool UI = true) {

        
        application->id = rand() % 999999;

        //UI
        if (UI) {
            while (true) {
                try {
                    cout << "Write any letter to return to Main Menu" << endl;

                    cout << "Enter Passport Number: ";
                    cin >> application->passport_number;

                    if (cin.fail()) {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "\x1B[2J\x1B[H";
                        return false;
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


                    
                    return true;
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

    void update_application(Application* old_application, Application* updated_application) {

        old_application->destination = updated_application->destination;
        old_application->passport_number = updated_application->passport_number;
        old_application->status = updated_application->status;
        old_application->visa_type = updated_application->visa_type;



    }

};


//Array search function
Application* array_search(Application* array, int item_count, int search) {
    for (int i = 0; i < item_count; i++) {
        if (array[i].id == search)
            return &array[i];
    }
    return nullptr;
}

int main() {

    // Array to store Applications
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
            << " << Applicants >>\n\n"
            << "[1] Create Applicant\n"
            << "[2] Update Applicant\n"
            << "[3] Delete Applicant\n"
            << "[4] Applicant Records\n"
            << "[5] Applicant Lookup\n\n"

            << " << Applications >>\n\n"
            << "[6] Create Application\n"
            << "[7] Update Application\n"
            << "[8] Delete Application\n"
            << "[9] Application Records\n"
            << "[10] Change Application Status\n"
            << "[11] Applications Status Changes\n"
            << "[12] Applications lookup\n\n"
            << "Write Input to continue [1 - 10]: ";



        try {

            //input for menu
            cin >> console_num;

            if (console_num == "1") {
                Applicant new_applicant;

                if (system.create_applicant(&new_applicant)) {
                    applicants_linkedlist.insertAtBegining(new_applicant);
                }


            }
            else if (console_num == "2") {
                int passport_search;
                cout << "\nWrite passport of applicant: ";

                    cin >> passport_search;
                    if (cin.fail()) {
                        throw "\nWrong Input. please try again.";
                    }
                    cout << "\x1B[2J\x1B[H";
                    cout << "\n Here are Current User Details:\n\n";

                    if (!applicants_linkedlist.search(passport_search)) {
                        throw "\nUser Not Found\n";
                    }

                    Applicant* old_applicant = applicants_linkedlist.GetItem(passport_search);
                    Applicant updated_applicant;
                    if (system.create_applicant(&updated_applicant)){
                    system.update_applicant(old_applicant, &updated_applicant);
                    cout << "\nUpdated Successfully!\n\n";
                    }

                    cout << "\n\n";
                




            }
            else if (console_num == "3") {
                int passport_search;
                int delete_option;

                cout << "\nWrite passport of applicant: ";

                    cin >> passport_search;
                    bool search_result = applicants_linkedlist.search(passport_search);

                    if (!search_result) {
                        throw "\nUser Not Found\n";
                    }

                    cout << "\nAre you sure you want to Delete?\n";
                    cout << "Press [1] to Delete\n";
                    cout << "Press Any key to cancel\n";
                    cin >> delete_option;
                    if (delete_option == 1) {
                        Applicant* applicant = applicants_linkedlist.GetItem(passport_search);
                        applicants_linkedlist.deleteValue(*applicant);
                        cout << "\n\nDeleted Successfully!\n";
                    }
                    else {
                        throw "\nDeletion Cancelled\n";
                    }


                    if (cin.fail()) {
                        throw "\nWrong Input. please try again.";
                    }
               

            }
            else if (console_num == "4") {
                cout << "\x1B[2J\x1B[H";
                applicants_linkedlist.display();
            }
            else if (console_num == "5") {
                int passport_search;
                cout << "\nWrite passport of applicant: ";

                    cin >> passport_search;
                    if (cin.fail()) {
                        throw "\nWrong Input. please try again.";
                    }
                    cout << "\x1B[2J\x1B[H";
                    cout << "\n User Found. Here are Details:\n\n";
                    applicants_linkedlist.search(passport_search);
                    cout << "\n\n";
                
            }


            else if (console_num == "6") {
                Application new_application;
                system.create_application(&new_application);

                //store in local array
                applications_store[item_count] = new_application;
                item_count++;

                //add to queue for reviews
                application_queue.enqueueApp(new_application);

            }
            else if (console_num == "7") {

                int application_id;
                cout << "\nWrite ID of Application: ";

                    cin >> application_id;  //input for search
                    if (cin.fail()) {
                        throw "\nNo letters allowed. please try again.";  //error check
                    }

                    Node* root = applications_binarytree.Construct(applications_store, item_count);

                    cout << "\n<< User Details >>";

                    if (!applications_binarytree.InOrderBST(root, application_id)) {
                        throw "\nUser Not Found\n";
                    }

                    Application* old_application = array_search(applications_store,item_count,application_id);
                    Application updated_application;

                    if (system.create_application(&updated_application)) {

                        //updating array
                        system.update_application(old_application, &updated_application);

                        //updating queue
                        old_application = application_queue.GetItem(application_id);
                        system.update_application(old_application, &updated_application);

                        cout << "\nUpdated Successfully!\n\n";
                    }

                    cout << "\n\n";
                


            }
            else if (console_num == "9") {

                cout << "\x1B[2J\x1B[H";
                application_queue.displayQueue();

            }
            else if (console_num == "10") {

                int application_id;
                cout << "\nWrite ID of Application: ";

                    cin >> application_id;  //input for search

                    Application* fetched_app = application_queue.GetItem(application_id);

                    cout << "\x1B[2J\x1B[H";
                    cout << "\nApplication Found!\n";
                    cout << "====================================\n";
                    cout << " > App ID: " << fetched_app->id << endl;
                    cout << " > Passport: " << fetched_app->passport_number << endl;
                    cout << " > Destination: " << fetched_app->destination << endl;
                    cout << " > Visa Type: " << fetched_app->visa_type << endl;
                    cout << " > Status: " << fetched_app->status << endl;
                    cout << "====================================\n";

                    cout << "\n Choose New Application Status:\n";
                    cout << "\n [0] Denied\n";
                    cout << "\n [1] Accepted\n";
                    cout << "\n Write Down Input: ";
                    int new_status;
                    cin >> new_status;

                    if (new_status == 1) {
                        system.status_change(fetched_app, "Denied");
                        cout << "\n Status Changed to Denied!\n";
                    }
                    else if (new_status == 0) {
                        system.status_change(fetched_app, "Accepted");
                        cout << "\n Status Changed to Accepted!\n";
                    }
                    else {
                        throw "\nWrong Input. please try again.\n";
                    }


                    if (cin.fail()) {
                        throw "\nWrong Input. please try again.";  //error check
                    }

                    application_stack.push(*fetched_app);




            }

            else if (console_num == "11") {
                cout << "\x1B[2J\x1B[H";

                application_stack.display();
            }
            else if (console_num == "12") {

                int application_id;
                cout << "\nWrite ID of Application: ";

                    cin >> application_id;  //input for search
                    if (cin.fail()) {
                        throw "\nNo letters allowed. please try again.";  //error check
                    }

                    Node* root = applications_binarytree.Construct(applications_store, item_count);

                    cout << "\n<< search results >>";
                    cout << "\n====================================\n";
                    applications_binarytree.InOrderBST(root, application_id); //final search result from BST
                    cout << "\n====================================\n";


            }
            else {
                cout << "\x1B[2J\x1B[H"; //console clear
                cout << "<< Wrong input please try again >>\n" << endl;
                //main();
            }
        }
        catch (const char* error) {

            cin.clear(); //resets input
            cin.ignore(1000, '\n'); //clears input
            cout << "\x1B[2J\x1B[H";
            cout << error << endl;

        }
    }

    return 0;
}


