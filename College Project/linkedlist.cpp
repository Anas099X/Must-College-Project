#include "linkedlist.h"
#include <iostream>
using namespace std;
struct ListNode {
    int data;
    ListNode* next;
};

class LinkedList {
public:
    ListNode* head;

    LinkedList() {
        head = NULL;
    }

    void insertAtBegining(int value) {
        ListNode* newNode = new ListNode;
        newNode->data = value;
        newNode->next = head;
        head = newNode;
    }

    void insertAtEnd(int value) {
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

    void deleteValue(int value) {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        if (head->data == value) {
            ListNode* toDelete = head;
            head = head->next;
            delete toDelete;
            return;
        }

        ListNode* temp = head;
        while (temp->next != NULL && temp->next->data != value) {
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
            if (temp->data == value) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    void display() {
        ListNode* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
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