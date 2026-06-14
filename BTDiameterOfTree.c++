#include<iostream>
#include<vector>
#include<stack>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
        TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}

};

class Solution{      // T.C. = O(N), S.C. = O(N), space used is auxiliary stack space, assuming worst case of skew tree
    public:
    int diameterOfBinaryTree(TreeNode* root){
        int diameter = 0;
        height(root, diameter);
        return diameter;
    }
    private:
    int height(TreeNode* node, int& diameter){  
        if(!node){   // node->val == NULL
            return 0;
        }
        int lh = height(node->left, diameter);  // it is recursive iteration
        int rh = height(node->right, diameter);
        diameter = max(diameter, lh+rh);
        return 1 + max(lh, rh);
    }
};