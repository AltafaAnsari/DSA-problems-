#include <bits/stdc++.h>
#include<stack>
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

// Brute Solution
Node* Reverse1(Node* head){           // T.C. = O(2N): bcs DLL is called twice, S.C. = O(N): Bcs we have store all elements in stack
    Node* temp = head;
    stack<int> st;
    while(temp != NULL){
        st.push(temp->data);
        temp = temp->next;
    }

    temp = head;       // temp is again initialised 
    while(temp != NULL){
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
}

//Optimal
Node* Reverse2(Node* head){              //T.C. = O(N), S.C. = 0(1), bcs no extra data structure is used.
    if(head == NULL || head->next == NULL) return head;

    Node* prev = NULL;
    Node* current = head;

    while(current != NULL){
        prev = current->back;
        current->back = current->next;
        current->next = prev;
        
        current  = current->back;
    }

    return (prev->back);

}

int main(){
    vector<int> arr = {12, 5, 8, 7};
    Node* head = convertArr2LL(arr);
    head = Reverse2(head);
    print (head);
    return 0;
}