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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root || root==p || root==q) return root;
        TreeNode* lefty=lowestCommonAncestor(root->left,p,q);
        TreeNode* righty=lowestCommonAncestor(root->right,p,q);
        if(!lefty && !righty)   return nullptr;
        if(lefty && righty) return root;
        if(!lefty)  return righty;
        if(!righty) return lefty;
        return nullptr;
    }
};
