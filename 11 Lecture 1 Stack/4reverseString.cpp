#include<iostream>
#include<stack>
using namespace std;

int main(){
    // stack
    stack<char> s;
    string name = "Atul kumar yadav";
    for(int i=0;i<name.length();i++){
        s.push(name[i]);
    }

    while(!s.empty()){
        cout<<s.top();
        s.pop();
    }

}