// insert element at bootom of stack without changeing it or using any other data structure
#include<iostream>
#include<stack>
using namespace std;

stack<int> insertAtBottom(stack<int> s,int valueToInsert){
    // base case
    if(s.empty()){
        s.push(valueToInsert);
        return s;
    }
    int top = s.top();
    s.pop();
    s = insertAtBottom(s,valueToInsert);
    s.push(top);
    return s;
}
void insertAtBottomBabbar(stack<int> &s,int valueToInsert){
    // base case
    if(s.empty()){
        s.push(valueToInsert);
        return;
    }
    int topElement = s.top();
    s.pop();
    insertAtBottomBabbar(s,valueToInsert);
    s.push(topElement);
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
    int valueToInsert = 25;
    insertAtBottomBabbar(s, valueToInsert);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }

}