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
    int maxDepth(TreeNode* root) {
        int l_depth=0;
        int r_depth=0;
        if(!root)   return 0;
        l_depth=1+maxDepth(root->left);
        r_depth=1+maxDepth(root->right);
        return max(l_depth,r_depth);
    }
};
