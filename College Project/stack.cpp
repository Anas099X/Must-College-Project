#include <iostream>
#include "main.h"
using namespace std;





class Stack{

    int top = -1;
    Application stack[APPLICATION_MAX_SIZE];



public:
//push fun
void push (Application value){
    if (isFull()){
    cout <<" Stack overflow"<<endl;}

else {
    top++;
    stack[top]=value;
}
}

//pop fun

void pop() {
    if (isEmpty())
    cout << "Stack Underflow" << endl;
    else {
        cout <<"the popped element is "<< stack[top].id<<endl;
        top--;
    }
}

//top fun
int get_top(){
    if (top == -1){
        cout << "Stack is empty!" << endl;
        return -1;
    }
}

//isEmpaty
bool isEmpty(){
    if(top == -1)
    return true;
    else
    return false;
}

//isFull
bool isFull(){
    return ( top == APPLICATION_MAX_SIZE -1);
}

//size function
int size(){
    return top + 1;
}

//display fun
void display(){
    if(isEmpty()){
        cout << " \nNo Recent Changes been made. \n" << endl;
    }
    else {
        cout << "Recent Application Status Changes: " << endl;
        for (int i = top; i >= 0; i--){
            cout << "> Application ID: " << stack[i].id << endl;
            cout << "> Status: " << stack[i].status << endl;
            cout << "\n";
        }

    }
}


};

