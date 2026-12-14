#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
// Abstraction using header files. Interface ek hai har type k liye. Implementation alag alag h har type k liye. Abstraction ka use karke hum implementation details ko hide kar sakte h. Hum sirf interface ko use karte h. Humko ni pta ki sort function kaise kaam karta h. Humko sirf ye pta h ki sort function ko call karne se data sort ho jata h. Yehi abstraction ka concept h programming me.
void fun(){
    string s = "Codehelp";
    sort(s.begin(), s.end());
    // same line of code is used to sort the string. Sorting ki algo jo hai usse interact krne ka interface same hai.
    // interface is same but implementation is different for different data types. We can use the same function to sort different data types. This is the concept of abstraction in programming.
}

int main()
{
    vector<int> v = { 5, 2, 9, 1, 5, 6 };
    string s;
    sort(v.begin(), v.end());
    // apko ni pta sort kaise kaam karta h
    // abstraction ka use karke sort function ko call kiya h. Implementation details ko hide kiya h header file ke andar. why? We could use program without knowing its implementation details. We can use the sort function without knowing how it works internally. This is the concept of abstraction in programming.
    for (const auto& i : v)
    {
        cout << i << " ";
    }
    return 0;
}