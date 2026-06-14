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

class Solution{      // T.C. = O(log base 2 N), S.C. = O(N)
    public:
    TreeNode* searchBST(TreeNode* root, int value){   // value that we have to find out in tree
        while(root != NULL && root->val != value){
            root = value < root->val ? root->left:root->right;
        }
        return root;
    }
};