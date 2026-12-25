/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int postorder_dfs(TreeNode* root,int maxSoFar){
        if(!root)   return 0;
        int good=(root->val>=maxSoFar)?1:0;
        maxSoFar=max(maxSoFar,root->val);
        int Lefty=postorder_dfs(root->left,maxSoFar);
        int Righty=postorder_dfs(root->right,maxSoFar);
        return Lefty+Righty+good;
    }
    int goodNodes(TreeNode* root) {
       return postorder_dfs(root,INT_MIN); 
    }
};
