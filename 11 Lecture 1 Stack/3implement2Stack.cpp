#include<iostream>
#include<stack>
using namespace std;

class Stack{
    public:
    int* arr;
    int size;
    int top1;
    int top2;

    Stack(int capacity){
        arr = new int[capacity];
        size = capacity;
        // invalid indexes as 0 to n-1 indexes
        top1 = -1;
        top2 = size; 
    }

    void push1(int val){
        // if space available then push else overflow
        if(top2-top1 == 1){
            // cant insert stack is full
            cout<<"stackoverflow stack is full"<<endl;
        }else{
            // stack me jah hai
            top1++;
            arr[top1] = val;
        }
    }
    void push2(int val){
        // if space available then push else overflow
        if(top2-top1 == 1){
            // cant insert stack is full
            cout<<"stackoverflow stack is full"<<endl;
        }else{
            // stack me jah hai
            top2--;
            arr[top2] = val;
        }
    }

    void pop1(){
        if(top1 == -1 ){
            // stack is already empty, if you remving youll get stack underflow error
            cout<<"stack underflow "<<endl;
        }else{
            // stack me jah hai
            arr[top1] = 0;
            top1--;
        }
    }
    void pop2(){
        if(top2 == size ){
            // stack2 is already empty that is top2 will be pointing to size of array which is out of array index, if you removing youll get stack underflow error
            cout<<"stack underflow "<<endl;
        }else{
            // stack me jah hai
            arr[top2] = 0;
            top2++;
        }
    }

    // int getSize(){
    //     return top + 1 ;
    // }
    // int getTop(){
    //     if(top == -1){
    //         return -1;
    //     }else return arr[top];
    // }
    // bool isEmpty(){
    //     if(top == -1){
    //         return true;
    //     }else return false;
    // }
    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<< " ";
        }cout<<endl;
    }


};
int main(){
    // stack
    Stack s(5);
    s.print();
    // insertion
    s.push1(10);
    s.print();
    s.push2(100);
    s.print();
    s.push1(20);
    s.print();
    s.push2(90);
    s.print();
    s.push1(30);
    s.print(); 
    // overflow
    s.push2(80);
    s.print();

    // size
    // cout<<"Stack is size: "<<s.getSize()<<endl;
    // // empty
    // s.isEmpty() ? cout<<"Stack is empty"<<endl : cout<<"Stack is not empty"<<endl;
    // // peek
    // cout<<"top element in Stack is "<<s.getTop()<<endl; 
    // deleteion
    s.pop1();
    s.print();
    // cout<<"Remove top most element in Stack is: "<<s.pop()<<endl; 
    // cout<<"top element in Stack is "<<s.getTop()<<endl; 
    // underflow
    s.pop2();
    s.print();
    s.pop2();
    s.print();
    s.pop1();
    s.print();
    s.pop2();
    s.print();
    s.pop1();
    s.print();
    s.pop1();

}