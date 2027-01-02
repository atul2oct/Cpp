#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;

bool isSorted(stack<int> &s, int prev){
    // base case
    if(s.empty()){
        return true;
    }

    // 1 case solve
    int next = s.top(); 
    if(prev > next){
        return false;
    }    
    s.pop();
    // recussion
    return isSorted(s, next);
}
int main(){
    stack<int> s;
    s.push(50);
    s.push(40);
    s.push(30);
    s.push(20);
    s.push(10);
    isSorted(s, INT_MIN) ? cout<<"Sorted" : cout<<"Not Sorted";
}