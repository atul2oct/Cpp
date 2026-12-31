// Remove Duplicate sorted node of linked list implementation in C++
// 1 -> 2 -> 2 -> 3 -> 4 ->  4 -> null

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

void removeDuplicate(Node* &head){
    // empty LL case
    if(head == nullptr){
        cout<<"LL is Empty"<<endl;
        return;
    }

    // one node in LL case
    if(head->next== nullptr){
        cout<<"only one node LL"<<endl;
        return;
    }

    // More than one node in LL
    Node* curr = head;
    while(curr != nullptr && curr->next != nullptr ){
        if(curr->data == curr->next->data){
            // duplicate case equal case
            curr->next = curr->next->next;
        }else{
            // unique node not equal case
            curr = curr->next;
        }
    }

}

// by baabar
void removeDuplicateBabbar(Node* &head){
    // empty LL case
    if(head == nullptr){
        cout<<"LL is Empty"<<endl;
        return;
    }

    // one node in LL case
    if(head->next== nullptr){
        cout<<"only one node LL"<<endl;
        return;
    }

    // More than one node in LL
    Node* curr = head;
    while(curr != nullptr ){
        if((curr->next != nullptr) && (curr->data == curr->next->data)){
            // duplicate case equal case
            curr->next = curr->next->next;
            // remove equal node
            Node* temp = curr->next;
            temp->next = nullptr;
            delete temp;
        }else{
            // unique node not equal case
            curr = curr->next;
        }
    }

}

int main() {
    // cout << "Linked list implementation in C++" << endl;

    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(2);
    Node* fourth = new Node(3);
    Node* fifth = new Node(4);
    Node* sixth = new Node(4) ;

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;
    cout<<"Input LL: ";
    print(head);
    cout<<endl<<"Output LL: ";
    removeDuplicateBabbar(head);
    print(head);
    return 0;
} 