#include "linkedlist.h"
#include "main.h"
#include <iostream>
using namespace std;
struct ListNode {
    Applicant data;
    ListNode* next;
};

class LinkedList {
public:
    ListNode* head;

    LinkedList() {
        head = NULL;
    }

    void insertAtBegining(Applicant value) {

        if (GetItem(value.passport_number)) {
            cout << "\n User with same passport already exists! \n";
        } 
        else{
        ListNode* newNode = new ListNode;
        newNode->data= value;
        newNode->next = head;
        head = newNode;
        cout << "\nCreated Successfully!\n\n";
        }
        
    }

    void insertAtEnd(Applicant value) {
        ListNode* newNode = new ListNode;
        newNode->data = value;
        newNode->next = NULL;

        if (GetItem(value.passport_number) == nullptr) {
            cout << "\n User with same passport already exists! \n";
            return;
        }

        if (head == NULL) {
            head = newNode;
            return;
        }

        ListNode* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        cout << "\nCreated Successfully!\n\n";
    }

    void deleteValue(Applicant value) {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        if (head->data.passport_number == value.passport_number) {
            ListNode* toDelete = head;
            head = head->next;
            delete toDelete;
            return;
        }

        ListNode* temp = head;
        while (temp->next != NULL && temp->next->data.passport_number != value.passport_number) {
            temp = temp->next;
        }

        if (temp->next == NULL) {
            cout << "Value not found" << endl;
            return;
        }

        ListNode* toDelete = temp->next;
        temp->next = toDelete->next;
        delete toDelete;
    }

    bool search(int value) {
        ListNode* temp = head;
        while (temp != NULL) {
            if (temp->data.passport_number == value) {
                cout << "> Name: " << temp->data.name << endl;
                cout << "> Passport: " << temp->data.passport_number << endl;
                cout << "> Nationality: " << temp->data.nationality << endl;
                cout << " > Age: " << temp->data.age << endl;
                return true;
            }
            temp = temp->next;
        }
        cout << "\nUser Not Found\n";
        return false;
    }

    Applicant* GetItem(int value) {
        ListNode* temp = head;
        while (temp != NULL) {
            if (temp->data.passport_number == value) {
                return &temp->data;
            }
            temp = temp->next;
        }
        return nullptr;
    }

    void display() {
        ListNode* temp = head;
        cout << "\n Here are all Applicants Records: \n\n";
        while (temp != NULL) {
            cout << "====================================\n";
            cout << "> Name: " << temp->data.name << endl;
            cout << "> Passport: " << temp->data.passport_number << endl;
            cout << "> Nationality: " << temp->data.nationality << endl;
            cout << " > Age: " << temp->data.age << endl;
            cout << "====================================\n";
            cout << "\n";
            temp = temp->next;
        }
    }

    int size() {
        int count = 0;
        ListNode* temp = head;
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }
        return count;
    }
};