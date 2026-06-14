#include<iostream>
using namespace std;

struct node{
    int data;

    struct node*left;
    struct node*right;
    struct node*null;

    node(int val){
        data = val;
        left = right = null;
    }
};

int main(){
struct node*root = new node(1);

root->left = new node(2);
root->right = new node(3);

root->left->right = new node(5);
    return 0;
}