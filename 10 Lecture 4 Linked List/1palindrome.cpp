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

// Approach 1: make and reverse LL and compare t/c: O(n) s/c: o(n)

// Approach 2: using 2 pointer t/c: O(n) s/c: o(1)  1 -> 2 -> 3 -> 4 -> 5 -> 4 -> 3 -> 2 -> 1
// find middle 1 -> 2 -> 3 -> 4 -> 5(middle)  4 -> 3 -> 2 -> 1
// then reverse LL after middle LL1: 1 -> 2 -> 3 -> 4 -> 5     LL2: 1 -> 2 -> 3 -> 4 ->null
// comprare both the LL from start.
Node* reverseLL(Node* head){
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while (curr!=nullptr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;        
    }
    return prev;
    
}

bool isPalindrome(Node* &head){

    if(head == nullptr){
        return true;
    }

    if(head -> next == nullptr){
        return true;
    }
    // step 1: find middle
    Node* fast = head->next;
    Node* slow = head;

    while(fast != nullptr){
        fast = fast -> next;
        if(fast != nullptr){
            fast = fast -> next;
            slow = slow -> next;
        }
    }
    // if fast start from head 
    // in Even case 1 2 3 4 4(this will be mid) 3 2 1 
    // in odd case 1 2 3 4(this will be mid) 5 4 3 2 1 

    // if fast start from head -> next 
    // in Even case 1 2 3 4(this will be mid) 4 3 2 1 
    // in odd case 1 2 3 4(this will be mid) 5 4 3 2 1 

    // better to use fast from head -> next and slow remains same in both start from head
    
    // slow is pointing to middle node of LL
    // step 2 reverse LL after middle node 1 -> 2 -> 3 -> 4 -> 5(slow) -> 4(slow->next) -> 3 -> 2 -> 1
    Node* reversedLL = reverseLL(slow->next);
    // join the LL into reverse left part
    slow->next = reversedLL;

    // step 3: start comparing
    Node* temp1 = head;
    Node* temp2 = reversedLL;

    while(temp2 != nullptr){
        if(temp1->data != temp2->data){
            // not a palindrome
            return false;
        }
        // if data is equal move forward
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    // data is equal 
    return true;

}

int main() {
    cout << "Linked list implementation in C++" << endl;
    // Node* head = new Node(1);
    // Node* second = new Node(2);
    // Node* third = new Node(3);
    // Node* fourth = new Node(4);
    // Node* fifth = new Node(5);
    // Node* sixth = new Node(4) ;
    // Node* seventh = new Node(3);
    // Node* eighth = new Node(2);
    // Node* ninth = new Node(1);

    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);
    Node* fifth = new Node(4);
    Node* sixth = new Node(3) ;
    Node* seventh = new Node(2);
    Node* eighth = new Node(1);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = eighth;
    eighth->next = nullptr;
    // ninth->next = nullptr; // creating a loop in the linked list
    print(head);

    isPalindrome(head) ? cout<<" Palindrom " : cout<<" Not Palindrom";

    return 0;
}