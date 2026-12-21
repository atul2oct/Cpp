// find middle node of linked list implementation in C++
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

Node* getMiddle(Node* &head){
    // edge cases
    if(head == nullptr){
        return head;
    }
    // if only one node is present
    if(head->next == nullptr){
        return head;
    }

    // LL have more than one node
    Node* slow = head;
    Node* fast = head;

    while(slow != nullptr && fast != nullptr){
        fast = fast->next;
        // fast moves twice as fast as slow
        if(fast != nullptr){
            fast = fast->next;
            slow = slow->next;
        }
    }
    return slow;
}


// Find middle node using slow and fast pointers
Node* getMiddleBetter(Node* head) {

    // Edge case: Empty linked list
    if (head == nullptr) {
        return nullptr;
    }

    // Initialize both pointers at head
    Node* slow = head;
    Node* fast = head;

    // Fast moves two steps, slow moves one step
    while (fast != nullptr && fast->next != nullptr) {

        // Move slow pointer by one node
        slow = slow->next;

        // Move fast pointer by two nodes
        fast = fast->next->next;
    }

    // When fast reaches the end,
    // slow points to the middle node
    return slow;
}

int main() {
    cout << "Linked list implementation in C++" << endl;
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    Node* sixth = new Node(60) ;
    // Node* seventh = new Node(70);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    // sixth->next = seventh;
    print(head);

    cout<<"Middle node of the linked list is: "<<getMiddleBetter(head)->data<<endl;
    return 0;
}