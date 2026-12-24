// palindrome in node of linked list implementation in C++
// 1 -> 2 -> 3 -> 4 -> 5 -> 4 -> 3 -> 2 -> 1

#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node() {
        this->data = 0;
        this->next = nullptr;
    }
    Node(int data) {
        this->data = data;
        this->next = nullptr;
}
};

void print(Node* &head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
};

int length(Node* &head) {
    Node* temp = head;
    int len = 0;
    while (temp != nullptr) {
        len++;
        temp = temp->next;
    }
    return len;
};

// Approach 1: make and reverse LL and compare

// Approach 2: using slow and fast pointer

int main() {
    cout << "Linked list implementation in C++" << endl;
    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);
    Node* fifth = new Node(5);
    Node* sixth = new Node(4) ;
    Node* seventh = new Node(3);
    Node* eighth = new Node(2);
    Node* ninth = new Node(1);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = eighth;
    eighth->next = ninth;
    ninth->next = nullptr; // creating a loop in the linked list
    print(head);

    return 0;
}