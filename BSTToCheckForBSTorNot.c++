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

class Solution{
    public:
     bool isValidBST(TreeNode *root){
        return isValidBST(root, LONG_MIN, LONG_MAX) // initial range to node value
    }

    public:
    bool isValidBST(TreeNode *root, long minVal, long maxVal){
        if(root == NULL) return true;          // if there is nothing below the node
        if(root->val >= maxVal || root->val <=minVal) return false;  // if value is out of the range, return false
        return isValidBST(root->left, minVal, root->val) // else w'll move to right
        && isValidBST(root->right, root->val)    // else w'll move to left 
        // right both right & left call are true then it is valid BST otherwise it is not
    }
};

int main()
{
    return 0;
}