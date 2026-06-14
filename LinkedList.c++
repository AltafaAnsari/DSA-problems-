#include<bits/stdc++.h>
using namespace std;

struct Node{
    public:
    int data;
    int* next;

    public:                            // a constructor to initialise the values
    Node(int data1, int* next1){
        data = data1;
        next = next1;
    }

    public:                    // struct can have multiple constructor
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

int main(){
vector<int> arr = {2, 5, 7, 1};
//Node y = Node(arr[0], nullptr);     // it is just creation of object y, in which arr[0] & null pointer are there, 
//cout<<y;                            // bcs of above line, it will through error, instead use--------- cout<<y.data; to print the value at arr[0], & cout<<y.next to print the null pointer

// prefer this over above line
Node* y = new Node(arr[0], nullptr);
cout<<y->data;                   // here we can't use----------- cout<<y.data; bcs of above line, use  cout<<y->data; instead
}