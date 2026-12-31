#include<iostream>
#include<stack>
using namespace std;

void insertAtBottom(stack<int> &s,int valueToInsert){
    // base case
    if(s.empty()){
        s.push(valueToInsert);
        return;
    }
    // 1 case
    int topElement = s.top();
    s.pop();
    // recurrsion
    insertAtBottom(s,valueToInsert);
    // back track
    s.push(topElement);
}

void reverseStack(stack<int> &s){
    if(s.empty()){
        return;
    }
    // 1 case
    int topElement = s.top();
    s.pop();
    // recurrsion
    reverseStack(s);
    // back track
    insertAtBottom(s,topElement);
}

void print(stack<int> s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}
int main(){
    // stack
    stack<int> s;
    // insertion
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    cout<<"Size of stack is: "<<s.size()<<endl;
    // int valueToInsert = 25;
    reverseStack(s);
    // insertAtBottom(s, valueToInsert);

    print(s);

}