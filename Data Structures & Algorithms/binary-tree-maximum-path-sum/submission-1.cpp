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
    int path(TreeNode* root,int &maxSum) {
        if(!root)   return 0;
        int l_sum=path(root->left,maxSum);
        int r_sum=path(root->right,maxSum);
        if(l_sum<0) l_sum=0;
        if(r_sum<0) r_sum=0;
        maxSum=max(maxSum,l_sum+r_sum+root->val);
        return root->val+max(l_sum,r_sum);
    }
    int maxPathSum(TreeNode* root){
        int maxsumpath=INT_MIN;
        path(root,maxsumpath);
        return maxsumpath;
    }
};
