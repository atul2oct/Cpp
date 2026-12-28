// detect and delete loop in node of linked list implementation in C++
// 10 -> 20 -> 30 -> 40 -> 50 -> 60 -> 70 -> 80 -> 90|
//                         ^                         |
//                         |-------------------------|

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
    int count = 10; // to avoid infinite loop in case of circular linked list
    while (temp != nullptr && count--) {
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

// Approach 1: using map to detect loop in linked list

// Approach 2: using slow and fast pointer
// 1. to detect loop in linked list when slow and fast pointer meet then loop is present in linked list else fast != nullptr then no loop is present in linked list.
Node* checkForLoop(Node* &head){
    // LL is empty
    if(head == nullptr){
        cout<<"LL is empty"<<endl;
        return head;
    }

    Node * slow = head;
    Node* fast = head;

    while(fast != nullptr){
        fast = fast->next;
        
        if(fast !=nullptr){
            fast = fast->next;
            slow = slow->next;
        }

        // check for fast == slow
        if(fast == slow){
            // found the loop now return
            cout<<"Loop found at: "<<slow->data<<endl;
            return slow;
        }
    }
    cout<<"No loop found"<<endl;
    return head;
}

// after we got slow and fast now we start again but change the slow to head slow = head this time we tranverse LL with one-one step the Node where slow and fast meet that will be the starting of loop.
Node* detect_delete_loop(Node* &head){
    Node* fast = checkForLoop(head);
    Node* slow = head;
    // to track previous node of starting node where loop starts
    Node* prev = fast;
    while(slow != fast){
        prev = fast;
        slow=slow->next;
        fast=fast->next;
    }
    // removing last node so loop breaks
    prev -> next = nullptr;
    return slow;
}

Node* checkDeleteLoopBabbar(Node* &head){
    // LL is empty
    if(head == nullptr){
        cout<<"LL is empty"<<endl;
        return nullptr;
    }

    Node * slow = head;
    Node* fast = head;

    while(fast != nullptr){
        fast = fast->next;
        
        if(fast !=nullptr){
            fast = fast->next;
            slow = slow->next;
        }

        // check for fast == slow
        if(fast == slow){
            // found the loop now return
            // cout<<"Loop found at: "<<slow->data<<endl;
            slow=head;
            break;
        }
    }

    // slow and fast meet only at starting of loop and previous of start-loop node in cycle we have to make last node next point null
    Node* prev = fast;
    while(slow != fast){
        prev = fast;
        slow=slow->next;
        fast=fast->next;
    }

    // point last node' next to null
    prev->next = nullptr;
    return slow;
}

// using map
Node *detectCycle(Node *head) {
    unordered_map<Node *,bool> visited;
    Node* curr = head;
    while(curr != NULL){
        if(visited[curr] == true){
            // cycle present
            return curr;
        }else{
            // not visited mark true
            visited[curr] = true;
            curr = curr -> next;
        }
    }
    // no cycle present
    return NULL;        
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
    Node* eighth = new Node(80);
    Node* ninth = new Node(90);

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = eighth;
    eighth->next = ninth;
    ninth->next = second; // creating a loop in the linked list
    print(head); //infinte loop will be created because of the loop in the linked list

    cout<<"starting point for loop in LL is at: "<<detect_delete_loop(head)->data<<endl;
    // cout<<"starting point for loop in LL is at: "<<checkDeleteLoopBabbar(head)->data<<endl;
    print(head);//without infinite loop

    return 0;
}