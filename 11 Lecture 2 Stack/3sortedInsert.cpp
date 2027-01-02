// insert 5 in a way that stack remains sorted.
#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;

void insertSorted(stack<int> &s, int val){
    // base case
    if(s.empty()){
        s.push(val);
        return;
    }

    // 1 case solve
    int top = s.top(); 
    // if value is to insert above or below to top of stack
    if(val <= top){
        // above case
        s.push(val);
        return;
    }else{
    // if(val > top){
        // below case
        // check if val is greater than top, then we need to insert it in the remaining stack.        
        s.pop();
        // recxursion
        insertSorted(s, val);
        // back track
        s.push(top);
    }
}
int main(){
    stack<int> s;
    s.push(50);
    s.push(40);
    s.push(30);
    s.push(20);
    s.push(10);
    s.push(2);
    s.push(1);
    insertSorted(s, 25) ;
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}