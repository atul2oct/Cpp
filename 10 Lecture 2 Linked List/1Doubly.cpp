// doubly linked list implementation in C++
#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node* next;
    Node* prev;

    Node() {
        this->data = 0;
        this->next = nullptr;
        this->prev = nullptr;
    }
    Node(int data) {
        this->data = data;
        this->next = nullptr;
        this->prev = nullptr;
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

void insertAtHead(Node* &head, Node* &tail, int data) {
    if(head == nullptr) {
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else {
        Node* newNode = new Node(data);
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    // Node* newNode = new Node(data);
    // newNode->next = head;
    // if (head != nullptr) {
    //     head->prev = newNode;
    // }
    // head = newNode;
};

void insertAtTail(Node* &head, Node* &tail, int data){
    if(head == nullptr) {
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else {
        Node* newNode = new Node(data);
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }
}

void insertAtPosition(Node* &head, Node* &tail, int data, int position){
    Node* newNode = new Node(data);
    if(head == nullptr) {
        head = newNode;
        tail = newNode;
    }
    else {
        int len = length(head);
        if(position == 1) {
            insertAtHead(head, tail, data);
        }else if(position >= len) {
            insertAtTail(head, tail, data);
        }else{

            Node* previous = head;
            while(position - 1 > 1) {
                previous = previous->next;
                position--;
            }
            Node* current = previous->next;
            newNode->prev = previous;
            previous->next = newNode;
            newNode->next = current;
            current->prev = newNode;
        }
    }
}

int main() {
    cout << "Doubly linked list implementation in C++" << endl;
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* tail = third;

    head->next = second;
    second->prev = head;
    second->next = third;
    third->prev = second;
    print(head);
    cout << "Length of the doubly linked list: " << length(head) << endl;
    insertAtHead(head, tail, 0);
    cout<<"updated list after inserting 0 at head: ";
    print(head);
    insertAtTail(head, tail, 40);
    cout<<"updated list after inserting 40 at tail: ";
    print(head);
    insertAtPosition(head, tail, 25, 2);
    cout<<"updated list after inserting 25 at position 3: ";
    print(head);
    insertAtPosition(head, tail, 50, 6);
    cout<<"updated list after inserting 50 at position 6: ";
    print(head);
    return 0;
}
