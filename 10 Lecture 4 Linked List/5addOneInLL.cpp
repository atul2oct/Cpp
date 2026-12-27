// Sort 0s 1s 2s unsorted node of linked list implementation in C++
// 1 -> 2 -> 2 -> 0 -> 0 ->  0  -> null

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

Node* reverse(Node* &head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* forward = nullptr;

    while(curr != nullptr){
        forward = curr->next;
        curr -> next = prev;
        prev = curr;
        curr = forward;
    }
    return prev;
}
Node* addOneNumber(Node* &head){
    if(head == nullptr) return head;

    // reverse both LL
    head = reverse(head);
    Node* temp = head;
    // add both LL
    int carry = 1;
    while (temp != nullptr)
    {
        int sum = carry + temp->data;
        int digit = sum % 10;
        carry = sum / 10;
        temp->data = digit;
        // if we are in last node and still carry is there like 999 + 1
        // create a new node and attach like 999+1=1000
        if(carry && temp->next == nullptr){
            Node* newNode = new Node(carry);
            temp->next = newNode;
            temp = newNode;
        } 

        temp = temp->next;
        
    }
    // reverse the ans
    head = reverse(head);
    return head;
}
int main() {

    // Node* head = new Node(2);
    // Node* second = new Node(4);
    // Node* third = new Node(3);
    Node* head = new Node(9);
    Node* second = new Node(9);
    Node* third = new Node(9);

    head->next = second;
    second->next = third;
    third->next = nullptr;
    cout<<"Input LL: ";
    print(head);
    cout<<endl<<"Output LL: ";
    Node* ansHead = addOneNumber(head);
    print(ansHead);
    return 0;
} 