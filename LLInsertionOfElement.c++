#include <bits/stdc++.h>
using namespace std;

struct Node
{
public:
    int data;
    Node* next;

public:
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

Node* convertArr2LL(vector<int> &arr)
{                                  // to return head, i.e. pointer to the head
    Node* head = new Node(arr[0]); // head will always be 1st element, i.e. arr[0]
    Node* mover = head;            // mover, which is at initial position (head)
    for (int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i]); // store the value in temp of next element
        mover->next = temp;            // need mover to point to temp
        mover = temp;                  // now mover has to move, we can use -----mover = mover.next----- also
    }
    return head;
}

void print(Node* head){
    while(head != NULL){
        cout<<head->data <<" ";
head = head->next;
    }
    cout<<endl;
}

Node* insertHead(Node* head, int val){  //T.C. = O(1)    
    Node* temp = new Node(val, head);   // here head is next pointer after temp, hence temp is created befor head
    return temp;   // temp is new head   
}

Node* insertTail(Node* head, int el){         // T.C. = O(n)
    if(head == NULL){
        return new Node(el);
    }

    Node* temp = head;
    while(temp->next != NULL){        // stops at last element
        temp = temp->next;         
    }

    Node* x = new Node(el, nullptr);      // new node is created
    temp->next = x;             // make last element to point at the newly created node i.e. x

    return head;        // we will get inserted L.L.
}

Node* insertK(Node* head, int k, int val){       // T.C. depends on the case, in which it is fitted
    if(head == NULL){                   // edge case: if L.L. is empty
        if(k==1) return new Node(val);
        else return NULL;
    }

if(k == 1){
    Node* temp = new Node(val, head);
    return temp;
}

int cnt = 0;
Node* temp = head;

while(temp != NULL){
    cnt++;
    if(cnt == k-1){
        Node* x = new Node(val,temp->next);
        temp->next = x;
        break;
    }
    temp = temp->next;
}
return head;
}

Node* insertBeforeX(Node* head, int x, int val){       // T.C. depends on the case, in which it is fitted
    if(head == NULL)                 // edge case: if L.L. is empty
        return NULL;

if(head->data == x){
    Node* temp = new Node(val, head);
    return temp;
}

Node* temp = head;

bool found = false; // it is added, if x is not present in L.L.

while(temp->next != NULL){
    
    if(temp->next->data == x){
        Node* newNode = new Node(val,temp->next);
        temp->next = newNode;
        found = 1;
        break;
    }

    temp = temp->next;
}
if(found == false){
return NULL;
}

return head;
}

int main(){
    vector<int> arr = {12, 5, 8, 7};
    Node* head = convertArr2LL(arr);

    //head = insertHead(head, 100);
   // head = insertTail(head, 100);
   //head = insertK(head, 3, 100);
   head = insertBeforeX(head, 8, 100);
    print(head);
    return 0;
}