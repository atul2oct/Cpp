#include<iostream>
#include<stack>
using namespace std;

class Stack{
    public:
    int* arr;
    int size;
    int top;

    Stack(int capacity){
        arr = new int[capacity];
        size = capacity;
        top = -1;
    }

    void push(int val){
        if(size - 1 == top){
            // stack is already full, if yyou insert youll get stack overflow error
            cout<<"stack overflow"<<endl;
        }else{
            // stack me jah hai
            top++;
            arr[top] = val;
        }
    }

    void pop(){
        if(top == -1 ){
            // stack is already empty, if you remving youll get stack underflow error
            cout<<"stack underflow "<<endl;
        }else{
            // stack me jah hai
            arr[top] = -1;
            top--;
        }
    }

    int getSize(){
        return top + 1 ;
    }
    int getTop(){
        if(top == -1){
            return -1;
        }else return arr[top];
    }
    bool isEmpty(){
        if(top == -1){
            return true;
        }else return false;
    }
    void print(){
        for(int i=0;i<=top;i++){
            cout<<arr[i]<< " ";
        }cout<<endl;
    }


};
int main(){
    // stack
    Stack s(5);
    s.print();
    // insertion
    s.push(10);
    s.print();
    s.push(20);
    s.print();
    s.push(30);
    s.print();
    s.push(10);
    s.print();
    s.push(100);
    s.print();
    s.push(1000);
    s.print();

    // size
    cout<<"Stack is size: "<<s.getSize()<<endl;
    // empty
    s.isEmpty() ? cout<<"Stack is empty"<<endl : cout<<"Stack is not empty"<<endl;
    // peek
    cout<<"top element in Stack is "<<s.getTop()<<endl; 
    // deleteion
    s.pop();
    s.print();
    // cout<<"Remove top most element in Stack is: "<<s.pop()<<endl; 
    cout<<"top element in Stack is "<<s.getTop()<<endl; 
    // underflow
    s.pop();
    s.print();
    s.pop();
    s.print();
    s.pop();
    s.print();
    s.pop();
    s.print();
    s.pop();
    s.print();

}