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

int lengthOfLL(Node* head){        //T.C. = O(n)
    int cnt = 0;
    Node* temp = head;
    while(temp){
    cout<< temp->data << " ";
    temp = temp->next; 
cnt++;
}
return cnt;
}

int checkIfPresent(Node* head, int val){
    Node* temp = head;
    while(temp){
    if(temp->data == val) return 1;
    temp = temp->next; 
}
return 0;
}

int main()
{
    vector<int> arr = {2, 5, 7, 1};

    Node* head = convertArr2LL(arr);
    //cout << head->data;        // gives the value at head

    // use below code traversal in LL, & this will print whole array
Node* temp = head;           // traversal T.C. = O(n)
while(temp){
    //cout<< temp->data << " ";
    temp = temp->next; 
}

cout<<endl;
// for length
//cout<< lengthOfLL(head);

cout<< checkIfPresent(head, 15);
}