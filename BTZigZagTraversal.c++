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

class Solution{      // T.C. = O(N), S.C. = O(N), similar to level order traversal
    public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root){
        vector<vector<int>> result;
        if(root == NULL){
                return result;
        }

        queue<TreeNode*> nodesQueue;
        nodesQueue.push(root);
        bool leftToRight = true;  // true ---- left to right & false----- right to left

        while(!nodesQueue.empty()){  // traversal in queue
            int size = nodesQueue.size(); // take all the nodes in queue
            vector<int> row(size);
            for(int i = 0; i<size; i++){
                TreeNode* node = nodesQueue.front();  // taking the value
                nodesQueue.pop();                         // & poping it out

                // find position to fill node's value
                int index = (leftToRight) ? i: (size - 1 - i); // if leftToRight is true then insertion will be from left to right & opposite if it is false.

                row[index] = node->val;  // insert above into vector or list
                if(node->left){        // then will check it's left & insert it
                    nodesQueue.push(node->left);         // then will check it's right & insert it
                }
                if(node->right){
                    nodesQueue.push(node->right);
                }
            }
            // after this level
            leftToRight = !leftToRight; // switch on the flag btw 0 & 1
            result.push_back(row);
        }
        return result; //
    }
};