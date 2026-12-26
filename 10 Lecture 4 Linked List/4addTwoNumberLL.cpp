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
Node* addTwoNumbers(Node* &head1, Node* &head2){
    if(head1 == nullptr) return head2;
    if(head2 == nullptr) return head1;
    Node* ansHead = nullptr;
    Node* ansTail = nullptr;

    // reverse both LL
    head1 = reverse(head1);
    head2 = reverse(head2);
    // add both LL
    int carry = 0;
    while (head1 != nullptr && head2 != nullptr)
    {
        int sum = carry + head1->data + head2->data;
        int digit = sum % 10;
        carry = sum / 10;
        // new node for digit
        Node* newNode = new Node(digit);
        // attach new node into the answer
        if(ansHead == nullptr){
            ansHead = newNode;
            ansTail = newNode;
        }else{ 
            ansTail -> next = newNode;
            ansTail = ansTail -> next;
        }
        head1 = head1->next;
        head2   = head2->next;
        
    }
    while (head1 != nullptr){
        int sum = carry + head1->data;
        int digit = sum % 10;
        carry = sum / 10;
        // new node for digit
        Node* newNode = new Node(digit);
        // attach new node into the answer
        if(ansHead == nullptr){
            ansHead = newNode;
            ansTail = newNode;
        }else{ 
            ansTail -> next = newNode;
            ansTail = ansTail -> next;
        }
        head1 = head1->next;
        
    }
    while (head2 != nullptr){
        int sum = carry + head2->data;
        int digit = sum % 10;
        carry = sum / 10;
        // new node for digit
        Node* newNode = new Node(digit);
        // attach new node into the answer
        if(ansHead == nullptr){
            ansHead = newNode;
            ansTail = newNode;
        }else{ 
            ansTail -> next = newNode;
            ansTail = ansTail -> next;
        }
        head2 = head2->next;
        
    }
    while(carry != 0 ){
        int sum = carry;
        int digit = sum % 10;
        carry = sum / 10;
        Node* newNode = new Node(digit);
        ansTail -> next = newNode;
        ansTail = ansTail -> next;

    }
    
    // reverse the ans
    ansHead = reverse(ansHead);
    return ansHead;
}
int main() {

    Node* head1 = new Node(2);
    Node* second = new Node(4);
    head1->next = second;
    second->next = nullptr;
    Node* head2 = new Node(2);
    Node* fourth = new Node(3);
    Node* fifth = new Node(4);

    head2->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;
    cout<<"Input LL-1: ";
    print(head1);
    cout<<"Input LL-2: ";
    print(head2);
    cout<<endl<<"Output LL: ";
    Node* ansHead = addTwoNumbers(head1,head2);
    print(ansHead);
    return 0;
} 