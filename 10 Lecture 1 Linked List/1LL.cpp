#include<iostream>
using namespace std;
class Node{
    public:

    int data;
    Node* next;

    Node(){
        this->data = 0;
        this->next = nullptr;
    }
    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
}
int main()
{
    Node* first = new Node();
    Node* second = new Node();
    Node* thrid = new Node();
    Node* fourth = new Node();
    Node* fifth = new Node();

    first->next = second;
    second->next = thrid;
    thrid->next = fourth;
    fourth->next = fifth;
    return 0;
}