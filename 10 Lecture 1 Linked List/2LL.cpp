#include<iostream>
using namespace std;
class Node{
    public:

    int data;
    Node* next;

    Node(){
        this->data = 0;
        this->next = nullptr;
    }
    Node(int data){
        this->data = data;
        this->next = nullptr;
    }
    // todo: destructor homework
};

void print(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

int findLength(Node* head){
    Node* temp = head;
    int length = 0;
    while(temp != nullptr){
        length++;
        temp = temp->next;
    }
    return length;
}

void insertAtHead(Node* &head, Node* &tail, int data){
    Node* newNode = new Node(data);
    // when LL is empty
    if(head == nullptr){
        tail = newNode;
    }
    newNode->next = head;
    head = newNode;
}

void insertAtTail(Node* &head, Node* &tail,int data){
    Node* newNode = new Node(data);
    // when LL is empty
    if(head == nullptr){
        head = newNode;
    }
    // when LL is not empty
    if (tail != nullptr) {
        tail->next = newNode;
    }
    tail = newNode;
    
}   

void insertAtPosition(Node* &head, Node* &tail, int data ,int postion){
    if(postion == 0){
        insertAtHead(head, tail, data);
        return;
    }

    int length = findLength(head);
    if(postion >= length){
        insertAtTail(head, tail, data);
        return;
    }

    Node* prev = head;
    int i=1;
    while(i < postion){
        prev = prev->next;
        i++;
    }
    Node* newNode = new Node(data);
    Node* curr = prev->next;
    newNode->next = curr;
    prev->next = newNode;

}

void deleteNode(Node* &head, Node* &tail, int postion){
    if(head == nullptr){
        cout<<"LL is empty"<<endl;
        return;
    }
    // delete head node
    if(postion == 1){
        Node* temp = head;
        head = head->next;
        temp->next = nullptr;
        delete temp;
        return;
    }
    int len = findLength(head);
    // delete tail node
    if(postion >= len){
        Node* prev = head;
        while(prev->next != tail){
            prev = prev->next;
        }
        prev->next = nullptr;
        tail=prev;
        // delete prev;
        return;
    }
    // delete middle node
    // find prev and curr then make prev->next = curr->next and delete curr
    Node* prev = head;
    int i=1;
    while(i < postion-1){
        prev = prev->next;
        i++;
    }
    Node* curr = prev->next;
    prev->next = curr->next;
    curr->next = nullptr;
    // delete curr;
}
int main()
{
    Node* head = nullptr;
    Node* tail = nullptr;
    insertAtHead(head, tail, 20);
    insertAtHead(head, tail, 30);
    insertAtHead(head, tail, 40);
    insertAtHead(head, tail, 50);
    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 20);
    insertAtTail(head, tail, 30);
    cout<<"Linked List: "<<endl;
    print(head);
    cout<<"LL after postion"<<endl;
    insertAtPosition(head, tail, 100, 3);
    print(head);
    deleteNode(head, tail, 1);
    cout<<"LL after deleting head node"<<endl;  
    print(head);
    deleteNode(head, tail, 7);
    cout<<"LL after deleting tail node"<<endl;
    print(head);
    deleteNode(head, tail, 3);
    cout<<"LL after deleting middle node"<<endl;
    print(head);
    // edge case position is more than last node
    deleteNode(head, tail, 30);
    cout<<"LL after deleting more then tail node"<<endl;
    print(head);
    return 0;
}