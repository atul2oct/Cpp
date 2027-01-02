#include<iostream>
#include<stack>
using namespace std;

void printMiddleStack(stack<int> &s,int count,int totalLength){
    // base case
    if(count == totalLength/2){
        cout<<"MIddle element of Stack is: "<<s.top()<<endl;
        return;
    }

    // 1 case solve
    int value = s.top();
    s.pop();
    count++;
    // recussion
    printMiddleStack(s, count, totalLength);
    // BT
    s.push(value);
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    printMiddleStack(s, 0, s.size());
}