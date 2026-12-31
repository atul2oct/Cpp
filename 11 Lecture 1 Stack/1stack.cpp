#include<iostream>
#include<stack>
using namespace std;

int main(){
    // stack
    stack<int> s;
    // insertion
    s.push(10);
    s.push(20);
    s.push(30);

    // size
    cout<<"Stack is size: "<<s.size()<<endl;
    // empty
    s.empty() ? cout<<"Stack is empty"<<endl : cout<<"Stack is not empty"<<endl;
    // peek
    cout<<"top element in Stack is "<<s.top()<<endl; 
    // deleteion
    s.pop();
    // cout<<"Remove top most element in Stack is: "<<s.pop()<<endl; 
    cout<<"top element in Stack is "<<s.top()<<endl; 

}