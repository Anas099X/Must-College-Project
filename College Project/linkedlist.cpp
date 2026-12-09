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
        ListNode* newNode = new ListNode;
        newNode->data= value;
        newNode->next = head;
        head = newNode;
    }

    void insertAtEnd(Applicant value) {
        ListNode* newNode = new ListNode;
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            return;
        }

        ListNode* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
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
            cout << temp->data.passport_number;
            if (temp->data.passport_number == value) {
                cout << "\n User Found. Here are Details:\n\n";
                cout << "> Name: " << temp->data.name << endl;
                cout << "> Passport: " << temp->data.passport_number << endl;
                cout << "> Nationality: " << temp->data.nationality << endl;
                cout << " > Age: " << temp->data.age << endl;
                return true;
            }
            temp = temp->next;
        }
        cout << "\n User Not Found.\n";
        return false;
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