// reverse k-group of node of linked list implementation in C++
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

Node* reverseKgroup(Node* &head, int k){
    // edge cases
    if(head == nullptr){
        cout<<"Linked list is empty"<<endl;
        return head;
    }
    // if only one node is present
    if(head->next == nullptr){
        cout<<"Only one node is present in the linked list"<<endl;
        return head;
    }
    // if k group is less than length of LL then no need to reverse
    if(length(head) < k){
        cout<<"k group is less than length of LL then no need to reverse"<<endl;
        return head;
    }

    // LL have more than one node
    // reverse first k nodes of the linked list
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;
    int count = 0;

    while(curr != nullptr && count < k){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }


    // recuursive call for the next k nodes and connect them to the first k nodes
    if(next != nullptr){
        head->next = reverseKgroup(next, k);
    }
    // return the new head of the reversed linked list
    return prev;
}

/** Leetcode 25
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

    Node* reverseKGroupLC(Node* head, int k) {
        // check if group of k exist or not 
        int count = 0;
        Node* temp = head;
        while(temp != nullptr && count < k){
            temp = temp->next;
            count ++;
        }

        if(count == k){
            // reverse k node
            Node* prev = nullptr;
            Node* curr = head;
            Node* forward = nullptr;

            // reverse
            int i=0;
            while(count--){
                forward = curr->next;
                curr->next = prev;
                prev = curr;
                curr = forward;
            }
            // recurrsion
            head->next = reverseKGroupLC(forward,k);
            return prev;

        }else{
            return head;
        }


        
    }

int main() {
    cout << "Linked list implementation in C++" << endl;
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);
    Node* sixth = new Node(60) ;
    Node* seventh = new Node(70);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    print(head);
    head = reverseKgroup(head, 3);
    cout<<"linked list is: "<<endl;
    print(head);
    return 0;
}