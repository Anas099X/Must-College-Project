#include <iostream>
using namespace std;
int stack [100], n= 100 , top = -1;

//push fun
void push (int value){
    if ( top >= n-1){
    cout <<" Stack overflow"<<endl;}

else {
    top++;
    stack[top]=value;
}
}

//pop fun

void pop() {
    if (top <=-1 )
    cout << "Stack Uderflow" << endl;
    else {
        cout <<"the popped element is "<< stack[top]<<endl;
        top--
    }
}

//top fun
int top(){
    if (top == -1){
        cout << "Stack is empaty!" << endl;
        return -1;
    }
}

//isEmpaty
bool isEmpty(){
    if(too == -1)
    return true;
    else
    return false;
}

//isFull
bool isFull(){
    return ( top == n-1);
}

//size function
int size(){
    return top + 1;
}

//display fun
void display(){
    if(isEmpaty()){
        cout << " Stack is empty " << endl;
    }
    else {
        cout << "Stack elements (top to bottom):" << endl;
        for (int i = top; i >= 0; i--){
            cout << stack[i] << endl;
        }

    }
}
int main (){

}
