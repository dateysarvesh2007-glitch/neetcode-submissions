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
    int pre_index=0;
    unordered_map<int,int>mp;
    TreeNode* build(vector<int>&pre,int left,int right){
        if(left>right)  return nullptr;
        TreeNode* root=new TreeNode(pre[pre_index++]);
        int ino_index=mp[root->val];
        TreeNode* lefty=build(pre,left,ino_index-1);
        TreeNode* righty=build(pre,ino_index+1,right);
        root->left=lefty;
        root->right=righty;
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]]=i;
        }
        return build(preorder,0,inorder.size()-1);
    }
};
