// valid parentheses problem
#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;

bool validParenthesesBabbar(string str){

    stack<char> st;
    
    for(int i=0;i<str.length();i++){
        char ch = str[i];
        if(ch == '(' || ch == '{' || ch == '['){
            // insert when opening brackets
            st.push(ch);
        }else{
            // closing brackets
            // macthing opening brackets
            // no macthing opening brackets 
            
            if(st.empty()) return false;// closing brackets found but no matching opening brackets as stack is empty and also if stack is not empty only then we can check for its top element for matching opening brackets
            else if(ch == ')' && st.top() != '(') return false;
            else if(ch == '}' && st.top() != '{') return false;
            else if(ch == ']' && st.top() != '[') return false;
            else{
                // matching opening brackets found
                st.pop();
            }
            
        }
    }
    // important step to check if stack is empty or not after traversing the whole string.
    // if stack is not empty then it means there are some opening brackets which are not closed by any closing brackets.

    // if(st.empty()) return true;
    // else return false;
    //still some opening brackets are left in stack which are not closed by any closing brackets.
    
    // short hand form
    return st.empty();
    
    
}

bool validParentheses(string str){

    stack<char> st;
    
    for(int i=0;i<str.length();i++){
        char ch = str[i];
        if(ch == '(' || ch == '{' || ch == '['){
            // insert when opeening brackets
            st.push(ch);
        }else{
            // closing brackets
            // macthing opening brackets
            // no macthing opening brackets 
            if(!st.empty()){
                char top = st.top();
                if((ch == ')' && top == '(') || (ch == '}' && top == '{') || (ch == ']' && top == '[')){
                    // matching opening brackets found
                    st.pop();
                }else{
                    // closing brackets found but no matching opening brackets
                    // matching opening brackets not found
                    return false;
                }
            }else{
                // closing brackets found but no matching opening brackets
                // matching opening brackets not found
                return false;
            }
        }
    }
    return st.empty();
    
    
}
int main(){
    string str = "[({[]})";
    validParenthesesBabbar(str) ? cout<<"Valid Parentheses" : cout<<"Invalid Parentheses";
    return 0;
}