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

// if node data can be replacement
void Sort1(Node* &head){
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

    int zero = 0;
    int one = 0;
    int two = 0;
    // More than one node in LL
    Node* curr = head;
    while(curr != nullptr ){
        if(curr->data == 0){
            zero++;
        }else if(curr->data == 1){
            one++;
        }
        else{
            // unique node not equal case
            two++;
        }
        curr = curr->next;
    }

    curr = head;
    while(curr != nullptr ){
        while(zero--){
            curr->data = 0;
            curr = curr->next;
        }
        while(one--){
            curr->data = 1;
            curr = curr->next;
        }
        while(two--){
            curr->data = 2;
            curr = curr->next;
        }
    }

}

// if node data can be replacement not allowed 
Node* Sort2(Node* &head){
    // empty LL case
    if(head == nullptr){
        cout<<"LL is Empty"<<endl;
        return head;
    }

    // one node in LL case
    if(head->next== nullptr){
        cout<<"only one node LL"<<endl;
        return head;
    }

    // dummy node
    Node* zeroHead = new Node(-101);
    Node* zeroTail = zeroHead;
    Node* oneHead = new Node(-101);
    Node* oneTail = oneHead;
    Node* twoHead = new Node(-101);
    Node* twoTail = twoHead;

    // traverse LL
    Node* curr = head;
    while(curr!= nullptr){
        Node* temp = curr;
        if(curr->data == 0){
            // take out the zero wli node
            curr = curr->next;
            temp->next =nullptr;

            // append the zero node in zerohead LL
            zeroTail->next = temp;
            zeroTail = temp; //zeroTail->next;
        }
        else if(curr->data == 1){
            // take out one node wli node 
            curr = curr->next;
            temp->next = nullptr;

            // append the one node in oneHead LL
            oneTail->next = temp;
            oneTail = temp; //oneTail->next;
        }
        else{
            // take out one node wli node 
            curr = curr->next;
            temp->next = nullptr;

            // append the one node in oneHead LL
            twoTail->next = temp;
            twoTail = temp; //twoTail->next;
        }
    }

    // all three zero one two nodes LL ready hai 
    if(zeroHead != zeroTail){
        // zero is not empty
        if(oneHead != oneTail){
            // zero and one are not empty
            zeroTail -> next = oneHead -> next;
            oneHead -> next = nullptr;

            if(twoHead != twoTail){
                // zero one and two are not empty
                oneTail -> next = twoHead -> next;
                twoHead -> next = nullptr;
            }else{
                // two is empty and zero and one are only non empty
                return zeroHead->next;
            }
        }else{
            // one is empty
            if(twoHead != twoTail){
                // zero and two are not empty
                zeroTail -> next = twoHead -> next;
                twoHead -> next = nullptr;
            }else{
                // two is empty and zero is only non empty
                return zeroHead->next;
            }
        }
    }else{
        // zero was empty
        if(oneHead != oneTail){
            // one is not empty
            if(twoHead != twoTail){
                // one and two are not empty
                oneTail -> next = twoHead -> next;
                twoHead -> next = nullptr;
            }else{
                // only one is not empty
                return oneHead->next;
            }
        }else{
            // one is empty
            if(twoHead != twoTail){
                // only two is not empty
                return twoHead->next;
            }else{
                // two is empty
                return nullptr;
            }
        }
    }
    // join them
    // remove dummy node -101
    // remove head of the modified LL
}

// by babbar
// if node data can be replacement not allowed 
Node* Sort2Babbar(Node* &head){
    // empty LL case
    if(head == nullptr){
        cout<<"LL is Empty"<<endl;
        return head;
    }

    // one node in LL case
    if(head->next== nullptr){
        cout<<"only one node LL"<<endl;
        return head;
    }

    // dummy node
    Node* zeroHead = new Node(-101);
    Node* zeroTail = zeroHead;
    Node* oneHead = new Node(-101);
    Node* oneTail = oneHead;
    Node* twoHead = new Node(-101);
    Node* twoTail = twoHead;

    // traverse LL
    Node* curr = head;
    while(curr!= nullptr){
        Node* temp = curr;
        if(curr->data == 0){
            // take out the zero wli node
            curr = curr->next;
            temp->next =nullptr;

            // append the zero node in zerohead LL
            zeroTail->next = temp;
            zeroTail = temp; //zeroTail->next;
        }
        else if(curr->data == 1){
            // take out one node wli node 
            curr = curr->next;
            temp->next = nullptr;

            // append the one node in oneHead LL
            oneTail->next = temp;
            oneTail = temp; //oneTail->next;
        }
        else{
            // take out one node wli node 
            curr = curr->next;
            temp->next = nullptr;

            // append the one node in oneHead LL
            twoTail->next = temp;
            twoTail = temp; //twoTail->next;
        }
    }

    // all three zero one two nodes LL ready hai 

    // modify zero one and two LL
    // modify one LL
    Node* temp = oneHead;
    oneHead = oneHead -> next;
    temp -> next = nullptr;
    delete temp;

    // modify two LL
    temp = twoHead;
    twoHead = twoHead -> next;
    temp -> next = nullptr;
    delete temp;  

    // join them
    if(oneHead != nullptr){
        //one LL is non empty
        zeroTail -> next = oneHead;
        if(twoHead != nullptr){
            //1,2 LL is non empty
            oneTail->next = twoHead;
        }// 2 LL is empty
    }else{
        // 1 is empty
        if(twoHead != nullptr){
            //2 LL is non empty
            zeroTail->next = twoHead;
        }// 2 LL is empty
    }
    
    // modify zero
    temp = zeroHead;    
    // remove dummy node -101
    zeroHead = zeroHead -> next;    
    temp -> next = nullptr;
    delete temp;
    // temp = zero
    // remove head of the modified LL
    return zeroHead;
}

// gfg babbar code red 

void inserAt(Node* &head, Node* &tail, Node* toInsert) {
    // toInsert-> serperated Node to insert to tail of 0s,1s,2s LL
    // head tail of 0s1s2s LL
    if(head == NULL){
        // LL is empty
        head = toInsert;
        tail = toInsert;
    }else{
        // LL is not empty so insert at tail node
        tail -> next = toInsert;
        tail = tail -> next;
    }
}

Node* segregate(Node* head) {
    // code here
    // head and tail for 0s, 1s,2s LL
    Node* zeroHead = NULL;
    Node* oneHead = NULL;
    Node* twoHead = NULL;
    Node* oneTail = NULL;
    Node* zeroTail = NULL;
    Node* twoTail = NULL;
    
    Node* curr = head;
    
    while(curr != NULL){
        // har node isolate krna hai ur appropriate LL me add krna hai
        Node* toInsert = curr;
        // next node pe gae
        curr = curr -> next;
        // isolate
        toInsert -> next = NULL;
        
        if(toInsert -> data == 0){
            inserAt(zeroHead, zeroTail, toInsert);
        }else if(toInsert -> data == 1){
            inserAt(oneHead, oneTail, toInsert);
        }else {
            // if(toInsert -> data == 2){
            inserAt(twoHead, twoTail, toInsert);
        }
        
        // already next pe hai 
    }
    // 3 LL complete
    // we have to merge 0s 1s 2nd LL
    
    if(zeroHead != NULL){
        // zero is non empty
        if(oneHead != NULL){
            // one is non empty
            zeroTail -> next = oneHead;
            // two empty ho ya na does not matter
            oneTail -> next = twoHead;
            return zeroHead;
        }else{
            // one is empty
            // two empty ho ya na does not matter
            zeroTail -> next = twoHead;
            return zeroHead;
        }
    }else{
        // zero is empty
        if(oneHead != NULL){
            // one is non empty
            oneTail -> next = twoHead;
            // two empty ho ya na does not matter
            return oneHead;
        }else{
            // one is empty
            // two empty ho ya na does not matter
            return twoHead;
        }
    }
}

    int main() {
    // cout << "Linked list implementation in C++" << endl;

    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(2);
    Node* fourth = new Node(0);
    Node* fifth = new Node(0);
    Node* sixth = new Node(1) ;

    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = nullptr;
    cout<<"Input LL: ";
    print(head);
    cout<<endl<<"Output LL: ";
    Node* newHead = Sort2Babbar(sixth->next);
    print(newHead);
    return 0;
} 