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
    int diameter=0;//global ariable cause we dont wanna loose it
    int height(TreeNode* root){ //sep function cause we need two values height of each child that will be retained to parent 
        if(!root)   return 0;   // and diameter so two diff functions are needed
        int l_height=1+height(root->left);
        int r_height=1+height(root->right);
        diameter=max(diameter,l_height+r_height-2);
        return max(l_height,r_height);

    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return diameter;
    }
};
