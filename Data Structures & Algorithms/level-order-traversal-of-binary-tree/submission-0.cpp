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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        queue<TreeNode*>q;
        if(root)    q.push(root);
        else    return ans;
        while(!q.empty()){
            int size_of_level=q.size();
            vector<int>each_iteration;
            for(int i=0;i<size_of_level;i++){
                TreeNode* temp=q.front();
                q.pop(); 
                each_iteration.push_back(temp->val);  
                if(temp->left)  q.push(temp->left);
                if(temp->right)  q.push(temp->right);
            }ans.push_back(each_iteration); 
        }return ans;
    }
};
