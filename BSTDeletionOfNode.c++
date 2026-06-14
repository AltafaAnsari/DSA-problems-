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
class Solution{   // T.C. O(Height of tree), S.C.= O(1)
    public:
    TreeNode* deleteNode(TreeNode* root, int key){
        if(root == NULL) return NULL;

        if(root->val == key) return helper(root);
    
    TreeNode *dummy = root;
while(root != NULL){
    if(root->val > key){
        if(root->left != NULL && root->left->val == key){
            root->left = helper(root->left);  // helper will return left connecting node to root
            break;
        }
        else{
            root = root->left;
        }
    }
    else{
        if(root->right != NULL && root->right->val == key){
            root->right = helper(root->right); // this root vaue is the node which is going to deleted
            break;
        }
        else{
            root = root->right;
        }
    }
}
return dummy;
    }

    TreeNode* helper(TreeNode* root){
        if(root->left == NULL){ 
            return root->right;  // if root->left is empty
        }
        else if(root->right == NULL){
            return root->left; // if root's right is empty
        }
        TreeNode* rightChild = root->right; // it is the right branch of node which is deleted
        TreeNode* lastRight = findLastRight(root->left); // it is left branch's last right branch, of deleted node
        lastRight->right = rightChild;  // wil connect last right branch of left branch of node to first branch(rightChild) of deleted node
        return root->left;
    }
    TreeNode* findLastRight(TreeNode* root){
        if(root->right == NULL){
            return root;
        }
        return findLastRight(root->right); // will return 
    }

};