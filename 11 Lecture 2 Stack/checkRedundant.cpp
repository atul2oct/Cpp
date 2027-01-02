// https://www.geeksforgeeks.org/problems/expression-contains-redundant-bracket-or-not/1
// Given a string of balanced expression s, check if it contains a redundant parenthesis or not. A set of parenthesis are redundant if the same sub-expression is surrounded by unnecessary or multiple brackets.
// Note: Expression may contain + , - , *, and / operators. Given expression is valid and there are no white spaces present.
// Input: s = "(a+b+(c+d))"
// Output: false
// Explanation:(a+b+(c+d)) doesn't have any redundant or multiple brackets.
// Input: s = "((a+b))"
// Output: true 
// Explanation: ((a+b)) can reduced to (a+b).

#include<iostream>
#include<stack>
#include<limits.h>
using namespace std;

bool checkRedundancy(string &s) {
    stack<char> st;
    
    for(int i=0;i<s.length();i++){
        char ch = s[i];
        // check if ch is opening bracket or operator then push it to stack
        if(ch == '(' || ch == '+' || ch == '-' || ch == '/' || ch == '*'){
            st.push(ch);
        }else if(ch == ')'){
            // closing brackets found, check if there is any operator present in stack or not between opening and closing brackets.
            bool opertaorFound = false;
            while(!st.empty() && st.top() != '('){
                char value = st.top();
                if(value == '+' || value == '-' || value == '/' || value == '*'){
                    // operator found
                    opertaorFound = true;
                }
                st.pop();
            }
            // there is no operator between opening and closing brackets, it is redundant brackets.
            if(opertaorFound == false){
                return true;
            }else{
                // bracket and operator found it is not redundant
                // due to this while(st.top() != '(') condition our last "("" when is at top of stack was not poped so we are removing it here.
                st.pop();
            }            
        }
    }
    return false;
}
int main(){
    // string str = "(a+(b)/c)";
    string str = "(a+b+(c+d))";
    checkRedundancy(str) ? cout<<"Redundant" : cout<<"Not Redundant";
    return 0;
}