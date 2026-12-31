// find middle element from stack without changeing it or using any other data structure
#include<iostream>
#include<stack>
using namespace std;

int findMiddle(stack<int> s,int mid){
    // base case
    if(s.size() == mid){
        return s.top();
    }
    s.pop();
    return findMiddle(s,mid);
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
    int mid = s.size()/2;
    cout<<"middle: "<<findMiddle(s,mid);
    // print

}