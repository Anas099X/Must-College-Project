#include <iostream>
#include "main.h"
#include "stack.cpp"
#include "queue.cpp"
#include "linkedlist.cpp"
#include "binarytree.cpp"
using namespace std;



// Array to store Applications
Application applications_store[APPLICATION_MAX_SIZE];
int app_count = 0;

// Stack of Applications status
Stack application_stack;

//Queue for Applications
Queue application_queue;

//linked list to store applicants
LinkedList applicants_linkedlist;

//Binary Tree for BST
BinaryTree applications_binarytree;



class System {

   public:

    void status_change(Application* application, string status) {

        application->status = status;


    }



    bool create_applicant(Applicant* applicant, bool UI = true) {

        applicant->id = rand();

        //UI
        if (UI) {
            while (true){
            try {

                cout << "\nWrite 0 to return to Main Menu"<<endl;

                cout << "Enter Passport Number: ";
                cin >> applicant->passport;

                if (applicant->passport == "0") {
                    cout << "\x1B[2J\x1B[H";
                    return false;
                }

                if (applicants_linkedlist.PassportCheck(applicant->passport)) {
                    throw "<< Passport already used! try another one >>";
                }



                cout << "\x1B[2J\x1B[H";
                cout << "Enter Name: ";
                cin >> applicant->name;


                cout << "Enter Age: ";
                cin >> applicant->age;
                if (applicant->age < 1)
                { cout << "\x1B[2J\x1B[H"; 
                throw "<< Applicant can't be under 1 >>\n"; }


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
                cin.ignore(1000, '\n'); // cout << "\x1B[2J\x1B[H";clears input
                cout << "\x1B[2J\x1B[H";
                cout << "\nError: " << error << endl;
            }
            }
        }

   
    }



    void update_applicant(Applicant* old_applicant, Applicant* updated_applicant) {

        old_applicant->age = updated_applicant->age;
        old_applicant->name = updated_applicant->name;
        old_applicant->nationality = updated_applicant->nationality;
        old_applicant->passport = updated_applicant->passport;


    }


    bool create_application(Application *application, bool UI = true) {

        
        application->id = rand();

        //UI
        if (UI) {
            while (true) {
                try {
                    cout << "Write  to return to Main Menu" << endl;

                    cout << "Enter Applicant ID: ";
                    cin >> application->applicant_id;

                    if (applicants_linkedlist.GetItem(application->applicant_id) == nullptr) {
                        throw "<< Applicant doesnt exist. please add them first >>";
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
                    return false;
                }
            }
        }

    }

    void update_application(Application* old_application, Application* updated_application) {

        old_application->destination = updated_application->destination;
        old_application->applicant_id = updated_application->applicant_id;
        old_application->status = updated_application->status;
        old_application->visa_type = updated_application->visa_type;



    }

};


//Array search function
Application* array_search(Application* array, int id) {
    for (int i = 0; i < app_count; i++) {
        if (array[i].id == id)
            return &array[i];
    }
    return nullptr;
}


//delete function

bool array_delete(Application* array, int id) {
    for (int i = 0; i < app_count; i++) {
        if (array[i].id == id){
            for (int j = i; j < app_count - 1; j++) {
                array[j] = array[j + 1];
            }

         app_count--;
         return true;
        }
            
    }

    return false;
}

int main() {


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
            << "[5] Applicant Records Sort by ID\n"
            << "[6] Applicant Lookup\n\n"

            << " << Applications >>\n\n"
            << "[7] Create Application\n"
            << "[8] Update Application\n"
            << "[9] Delete Application\n"
            << "[10] Application Records\n"
            << "[11] Change Application Status\n"
            << "[12] Applications Status Changes\n"
            << "[13] Applications lookup\n\n"
            << "Write Input to continue [1 - 13]: ";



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
                int applicant_id;
                cout << "\nWrite ID of Applicant: ";

                    cin >> applicant_id;
                    if (cin.fail()) {
                        throw "\nWrong Input. please try again.";
                    }
                    cout << "\x1B[2J\x1B[H";
                    cout << "\n Here are Current Applicant Details:\n\n";

                    if (!applicants_linkedlist.search(applicant_id)) {
                        throw "\nApplicant Not Found\n";
                    }

                    Applicant* old_applicant = applicants_linkedlist.GetItem(applicant_id);
                    Applicant updated_applicant;
                    if (system.create_applicant(&updated_applicant)){
                    system.update_applicant(old_applicant, &updated_applicant);
                    cout << "\nUpdated Successfully!\n\n";
                    }

                    cout << "\n\n";
                




            }
            else if (console_num == "3") {
                int applicant_id;
                int delete_option;

                cout << "\nWrite ID of Applicant: ";

                    cin >> applicant_id;
                    bool search_result = applicants_linkedlist.search(applicant_id);

                    if (!search_result) {
                        throw "\nApplicant Not Found\n";
                    }

                    cout << "\nAre you sure you want to Delete?\n";
                    cout << "Press [1] to Delete\n";
                    cout << "Press Any key to cancel\n";
                    cin >> delete_option;
                    if (delete_option == 1) {
                        Applicant* applicant = applicants_linkedlist.GetItem(applicant_id);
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
                cout << "\x1B[2J\x1B[H";
                applicants_linkedlist.displayBubbleSorted();
            }
            else if (console_num == "6") {
                int applicant_id;
                cout << "\nWrite ID of Applicant: ";

                    cin >> applicant_id;
                    if (cin.fail()) {
                        throw "\nWrong Input. please try again.";
                    }
                    cout << "\x1B[2J\x1B[H";
                    cout << "\n<< Applicant Search Results >>\n\n";
                    cout << "====================================\n";
                    applicants_linkedlist.search(applicant_id);
                    cout << "====================================\n";
                    cout << "\n\n";
                
            }


            else if (console_num == "7") {
                Application new_application;


                if (system.create_application(&new_application)) {

                    //store in local array
                    applications_store[app_count] = new_application;
                    app_count++;

                    //add to queue for reviews
                    application_queue.enqueueApp(new_application);
                    cout << "Application " << new_application.id << " added to review queue" << endl;
                }

            }
            else if (console_num == "8") {

                int application_id;
                cout << "\nWrite ID of Application: ";

                    cin >> application_id;  //input for search
                    if (cin.fail()) {
                        throw "\nNo letters allowed. please try again.";  //error check
                    }

                    Node* root = applications_binarytree.Construct(applications_store, app_count);

                    cout << "\n<< Application Details >>";

                    if (!applications_binarytree.InOrderBST(root, application_id)) {
                        throw "\nApplication Not Found\n";
                    }

                    Application* old_application = array_search(applications_store,application_id);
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

                int application_id;
                int delete_option;
                cout << "\nWrite ID of Application: ";

                cin >> application_id;  //input for search
                if (cin.fail()) {
                    throw "\nNo letters allowed. please try again.";  //error check
                }


                Node* root = applications_binarytree.Construct(applications_store, app_count);

                cout << "\n<< Application Details >>";

                if (!applications_binarytree.InOrderBST(root, application_id)) {
                    throw "\nApplication Not Found\n";
                }


                cout << "\nAre you sure you want to Delete?\n";
                cout << "Press [1] to Delete\n";
                cout << "Press Any key to cancel\n";
                cin >> delete_option;

                if (delete_option == 1) {

                    //change status to deleted & pushed to stack
                    Application* fetched_app = application_queue.GetItem(application_id);
                    if (fetched_app == nullptr) {
                        throw "\nApplication is not in the review queue\n";
                    }
                    system.status_change(fetched_app, "Deleted");

                    application_stack.push(*fetched_app);

                    application_queue.DeleteItem(application_id);

                    array_delete(applications_store, application_id);

                    cout << "\nDeleted Successfully!\n";
                }
                else {
                    throw "\nDeletion Cancelled\n";
                }


                if (cin.fail()) {
                    throw "\nWrong Input. please try again.";
                }


            }
            else if (console_num == "10") {

                cout << "\x1B[2J\x1B[H";
                application_queue.displayQueue();

            }
            else if (console_num == "11") {

                int application_id;
                cout << "\nWrite ID of Application: ";

                    cin >> application_id;  //input for search


                    Application* fetched_app = array_search(applications_store, application_id);

                    Node* root = applications_binarytree.Construct(applications_store, app_count);
                    cout << "\x1B[2J\x1B[H";
                    if (!applications_binarytree.InOrderBST(root, application_id)) {
                        throw "\nApplication Not Found\n";
                    }

                    cout << "\n Choose New Application Status:\n";
                    cout << "\n [0] Denied\n";
                    cout << "\n [1] Accepted\n";
                    cout << "\n Write Down Input: ";
                    int new_status;
                    cin >> new_status;

                    if (new_status == 0) {

                        system.status_change(fetched_app, "Denied"); //update array
                        
                        Application* fetched_app = application_queue.GetItem(application_id);
                        system.status_change(fetched_app, "Denied"); //update queue

                        cout << "\n Status Changed to Denied!\n";
                    }
                    else if (new_status == 1) {
                        system.status_change(fetched_app, "Accepted");

                        Application* fetched_app = application_queue.GetItem(application_id);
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

            else if (console_num == "12") {
                cout << "\x1B[2J\x1B[H";
                cout << "\n====================================\n";
                application_stack.display();
                cout << "\n====================================\n";
            }
            else if (console_num == "13") {

                int application_id;
                cout << "\nWrite ID of Application: ";

                    cin >> application_id;  //input for search
                    if (cin.fail()) {
                        throw "\nNo letters allowed. please try again.";  //error check
                    }

                    Node* root = applications_binarytree.Construct(applications_store, app_count);

                    cout << "\n<< Application Search Results >>";
                    cout << "\n====================================\n";
                    if (!applications_binarytree.InOrderBST(root, application_id)) {
                        cout << "Application Not Found";
                    }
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


