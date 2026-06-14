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

Node* insertBeforeHead(Node* head, int val){
    Node* newHead = new Node(val, head, nullptr);
    head->back = newHead;
    return newHead;
}

Node* insertBeforeTail(Node* head, int val){

    if(head->next == NULL){
       return insertBeforeHead(head, val);
        }

    Node* tail = head;

    while(tail->next != NULL){
        tail = tail->next;
    }

    Node* prev = tail->back;

    Node* newNode = new Node(val, tail, prev);

    prev->next = newNode;
    tail->back = newNode;

    return head;
}

Node* insertBeforeK(Node* head, int k, int val){
    if(k == 1){
       return insertBeforeHead(head, val);
    }

    Node* temp = head;
    int cnt = 0;

    while(temp != NULL){
        cnt++;

        if(cnt == k) break;

        temp = temp->next;
    }

    Node* prev = temp->back;
    Node* newNode = new Node(val,temp, prev);

newNode->next = temp;
newNode->back = prev;
prev->next = newNode;
temp->back = newNode;

return head;
}

void insertBeforeNode(Node* node, int val){
    Node* prev = node->back;
    Node* newNode = new Node(val, node, prev);
    prev->next = newNode;
    node->back = newNode;
    return;
}

int main(){
    vector<int> arr = {12, 5, 8, 7};
    Node* head = convertArr2LL(arr);

    //head = insertBeforeHead(head, 10);
    //head = insertBeforeTail(head, 10);
//head = insertBeforeK(head, 3, 10);
insertBeforeNode(head->next->next, 10);
    print(head);
    return 0;
}