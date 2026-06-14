#include<iostream>
#include<vector>
#include<queue>
#include<climits>

using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
        TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}

};

// error in TreeNode, inspite of this below function is correct (copy-paste of provided solution by striver)
int findCeil(TreeNode<int> *root, int key){   // key is the value whose ceil we are searching for

    int ceil = -1;
    while(root){

        if(root->data == key){
            ceil = root->data;
            return ceil;
        }

if(key > root->data){
    root = root->right;
}
else{
    ceil = root->data;
    root = root->left;
}
    }
    return ceil;

}