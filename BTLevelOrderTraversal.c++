#include<iostream>
#include<vector>
#include<queue>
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
    vector<vector<int>> levelOrder(TreeNode* root){
        vector<vector<int>> ans;  // DS: will store level wise traversal value
        if(root == NULL) return ans;  // returns empty DS, indicate no level wise traversal
        queue<TreeNode*> q;            // defined Queue data structure
        q.push(root);
        while(!q.empty()){
            int size = q.size();
            vector<int> level;
            for(int i=0; i<size; i++){
                TreeNode *node = q.front();    // taking a node
                q.pop();            // poping out  that node
                if(node->left != NULL) q.push(node->left);  // if it exist at left push it into left
                if(node->right != NULL) q.push(node->right);  // if it exist at right push it into right
                level.push_back(node->val);   // then storing that node as vector
            }
            ans.push_back(level);   // then put that vector level and push it into ans
        }
        return ans;  // T.C. = O(n), S.C. = O(n), at worst case, when Queue store all the values at a time
    }
};

int main(){
    return 0;
}