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

class Solution{      // T.C. = O(N), S.C. = O(N)
    public:
    bool isBalanced(TreeNode* root){
        return dfsHeight (root) != -1;
    }
    int dfsHeight (TreeNode* root){
        if (root == NULL) return 0;

        int leftHeight = dfsHeight (root -> left);  // it will iterate through all the left nodes.
        if(leftHeight == -1) return -1; // if anyone of the nodes returns -1, means height difference is > 1, hence no need to iterate further, break 
        int rightHeight = dfsHeight(root -> right); // will iterate through all the right nodes.
        if(rightHeight == -1) return -1;

        if(abs(leftHeight - rightHeight) > 1) return -1;
        return max(leftHeight, rightHeight) + 1;
    }
};