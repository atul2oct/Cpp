// Reverse linked list implementation in C++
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

// using recurrsion
Node* reverseLL(Node* &prev, Node* &curr) {
    // base case
    if(curr == nullptr) {
        // LL already reversed, return prev as new head
        return prev;
    }

    Node* right = curr->next;
    curr->next = prev;
    reverseLL(curr, right);
}

// iteration
void reverseLLIterative(Node* &head) {

    // better to use fast from head -> next and slow remains same in both start from head
    
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while(curr != nullptr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

int main() {
    cout << "Doubly linked list implementation in C++" << endl;
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    Node* sixth = new Node(60) ;
    Node* seventh = new Node(70);
    Node* tail = sixth;

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    print(head);

    Node* prev = nullptr;
    Node* curr = head;
    head = reverseLL(prev, curr);
    cout<<"Reversed linked list:   ";
    print(head);
    reverseLLIterative(head);
    cout<<"Reversed linked list using iteration:   ";
    print(head);
    return 0;
}