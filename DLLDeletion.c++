#include <bits/stdc++.h>
using namespace std;

struct Node
{
public:
    int data;
    Node* next;
    Node* back;

public:
    Node(int data1, Node *next1, Node* back1) // constructor
    {
        data = data1;
        next = next1;
        back = back1;
    }

public:
    Node(int data1)
    {
        data = data1;
        back = nullptr;
        next = nullptr;
    }
};

Node* convertArr2LL(vector<int> &arr)
{    
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void print(Node* head){          // function to print D.L.L.
    while(head != NULL){
        cout<<head->data<<" ";
        head  = head->next;
    }
}

Node* deleteHead(Node* head){
    if(head == NULL || head->next == NULL) return head; // both the edge cases are covered

    Node* prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
}

Node* deleteTail(Node* head){
    if(head == NULL || head->next == NULL) return NULL;

Node* tail = head;

while(tail->next != NULL){
    tail = tail->next;
}

Node* prev = tail->back;

tail->back = nullptr;
prev->next = nullptr;
delete tail;
return head;
}

Node* deleteK(Node* head, int k){

    if(head == NULL) return NULL;
    Node* temp = head;
    int cnt = 0;

    while(temp != NULL){
        cnt++;
        if(cnt == k) break; 
        temp = temp->next;
    }

Node* prev = temp->back;
Node* front = temp->next;

if(prev == NULL && front == NULL){
    delete (temp);
    return NULL;
}

else if(prev == NULL){
    return  deleteHead(head);
}

else if( front == NULL){
    return deleteTail(head);
     
}
    prev->next = front;
    front->back = prev;
    temp->next = nullptr;
    temp->back = nullptr;
    delete (temp);
    return head;
}

void deleteNode(Node* temp){
    Node* prev = temp->back;
    Node* front = temp->next;

    if(front == NULL){
        prev->next = nullptr;
        temp->back = nullptr;
        free( temp);
        return;
    }

    prev->next = front;
    front->back = prev;

    temp->next = temp->back = nullptr;
    free(temp);
    return;        // bcs it is void function so it will not return anything
}

int main(){
    vector<int> arr = {12, 5, 8, 7};
    Node* head = convertArr2LL(arr);

    //head = deleteHead(head);
    //head = deleteTail(head);
    //head = deleteK(head, 1);
    deleteNode(head->next);
    print(head);
    return 0;
}