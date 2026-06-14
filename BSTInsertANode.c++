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

class Solution{ //O(log base 2 n)
    public:
    TreeNode* insertNode(TreeNode* root, int key){
        if(root == NULL) return new TreeNode(key);

        TreeNode* copy = root;

        while(true){
if(copy->val <= key){
    if(copy->right != NULL) copy = copy->right;
    else {
        copy->right = new TreeNode(key);
        break;
    }
}

else{
    if(copy->left != NULL) copy = copy->left;
    else{
        copy->left = new TreeNode(key);
        break;
    }
}
        }
        return root;
    }
};