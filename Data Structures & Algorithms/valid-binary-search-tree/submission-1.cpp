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
    void inorder_dfs(TreeNode* root,vector<int> &ans){
        if(!root)   return;
        inorder_dfs(root->left,ans);
        ans.push_back(root->val);
        inorder_dfs(root->right,ans);
    }
    bool isValidBST(TreeNode* root) {
        vector<int>elements_in_tree;
        inorder_dfs(root,elements_in_tree);
        for(int i=0;i<elements_in_tree.size()-1;i++){
            if(elements_in_tree[i+1]<=elements_in_tree[i])  return false;
            else    continue;
        }return true;
    }
};
