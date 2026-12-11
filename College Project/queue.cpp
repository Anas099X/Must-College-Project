#include <iostream>
#include "main.h"
using namespace std;






class Queue{
Application visaQueue[ARR_MAX_SIZE];
int qFront = -1;
int qRear = -1;


public:
bool isQueueEmpty() {
    if (qFront == -1 || qFront > qRear)
        return true;
    else
        return false;
}

bool isQueueFull() {
    if (qRear == ARR_MAX_SIZE - 1)
        return true;
    else
        return false;
}

void enqueueApp(Application app) {
    if (isQueueFull()) {
        cout << "Queue is full, cannot add application" << endl;
        return;
    }
    if (qFront == -1)
        qFront = 0;
    qRear++;
    visaQueue[qRear] = app;
    cout << "Application " << app.id << " added to review queue" << endl;
}

Application dequeueApp() {
    Application app;
    if (isQueueEmpty()) {
        cout << "Queue is empty, no applications to review" << endl;
        app.id = -1;
        return app;
    }
    app = visaQueue[qFront];
    qFront++;
    if (qFront > qRear) {
        qFront = -1;
        qRear = -1;
    }
    return app;
}

Application peekApp() {
    Application app;
    if (isQueueEmpty()) {
        cout << "Queue is empty" << endl;
        app.id = -1;
        return app;
    }
    return visaQueue[qFront];
}

Application getRearApp() {
    Application app;
    if (isQueueEmpty()) {
        cout << "Queue is empty" << endl;
        app.id = -1;
        return app;
    }
    return visaQueue[qRear];
}

int queueSize() {
    if (qFront == -1)
        return 0;
    else
        return (qRear - qFront + 1);
}

void displayQueue() {
    if (isQueueEmpty()) {
        cout << "No applications waiting for review" << endl;
        return;
    }

    cout << "\n Here are all Avaliable Applications: \n\n";
    for (int i = qFront; i <= qRear; i++) {
        cout << "==============>> "<<i<<" <<=================\n";
        cout << " > App ID: " << visaQueue[i].id << endl;
        cout << " > Applicant ID: " << visaQueue[i].applicant_id << endl;
        cout << " > Destination: " << visaQueue[i].destination << endl;
        cout << " > Visa Type: " << visaQueue[i].visa_type << endl;
        cout << " > Status: " << visaQueue[i].status << endl;
        cout << "====================================\n";
    }
}


Application* GetItem(int id) {
    if (isQueueEmpty()){
    cout << "\nQueue is Empty!\n";
    return nullptr;
    }
    for (int i = qFront; i <= qRear; i++) {
        if (visaQueue[i].id == id) {
            return &visaQueue[i];
        }
    }
    cout << "\nApplication Not Found\n";
    return  nullptr;
}

bool isInQueue(int id) {
    if (isQueueEmpty())
        return false;
    for (int i = qFront; i <= qRear; i++) {
        if (visaQueue[i].id == id)
            return true;
    }
    return false;
}


void DeleteItem(int id) {
    for (int i = qFront; i <= qRear; i++) {
        Application app = dequeueApp();
        if (visaQueue[i].id != id) {
            enqueueApp(app);
        }
    }
}


};






















