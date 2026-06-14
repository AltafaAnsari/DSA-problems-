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

// to delete head
Node* removeHead(Node* head){
    if(head == NULL) return head;
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}

Node* removeTail(Node* head){
    if(head == NULL || head->next == NULL) return 0;
    Node* temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;

    return head;
}

Node* removeK(Node* head, int k){
    if(head == NULL) return head;        //T.C. = O(K)
    if(k == 1){
        Node* temp = head;
        head = head->next;
        free (temp);
return head;
    }
    int cnt = 0;
    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
cnt++;
if(cnt == k){
    prev->next = prev->next->next;
    free(temp);
    break;
}
prev = temp;
temp = temp->next;
    }
    return head; 
}

Node* removeEl(Node* head, int el){
    if(head == NULL) return head;        //T.C. = O(K)
    if(head->data == el){
        Node* temp = head;
        head = head->next;
        free (temp);
return head;
    }
    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
if(temp->data == el){
    prev->next = prev->next->next;
    free(temp);
    break;
}
prev = temp;
temp = temp->next;
    }
    return head; 
}

int main()
{
    vector<int> arr = {2, 5, 7, 1};

    Node* head = convertArr2LL(arr);

    // head = removeHead(head);        // to remove head of L.L.


    //head = removeTail(head);

   // head = removeK(head, 3);          // to remove kth element of L.L.

   head = removeEl(head, 5);
     print(head);

}