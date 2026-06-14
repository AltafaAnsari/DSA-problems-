#include<iostream>
#include<vector>
#include<stack>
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

class Solution{      // T.C. = O(N), S.C. = O(N)
    public:
    int maxPathSum(TreeNode* root){
        int maxi = INT_MIN;
        maxPathDown(root, maxi);
        return maxi;
    }

        int maxPathDown(TreeNode* node, int &maxi){
            if(node == NULL) return 0;
            int left = max(0, maxPathDown(node->left, maxi)); // to avoid addition of negative values in maxi
            int right = max(0, maxPathDown(node->right, maxi));
            maxi = max(maxi, left + right + node->val);
            return max(left, right) + node->val;
        }
};