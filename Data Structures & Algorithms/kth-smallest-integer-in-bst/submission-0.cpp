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
    void inorder_dfs(TreeNode* root,int &k,int &ans){
            if(!root)   return;
            inorder_dfs(root->left,k,ans);
            if(k==1)    ans=root->val;
            k--;
            inorder_dfs(root->right,k,ans);
            return;
        }
    int kthSmallest(TreeNode* root, int k) {
        int kth_smallest;
        inorder_dfs(root,k,kth_smallest);
        return kth_smallest;
    }
};
