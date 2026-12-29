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

class Codec {
public:
    string number(int a){
        string ans="";
        int b=a;
        bool negative=b<0;
        if(negative)    b=-b;
        while(b>0){
            char digit=(b%10)+'0';
            b=b/10;
            ans+=digit;
        }if(ans.empty())    return "0";
        reverse(ans.begin(),ans.end());
        if(negative)    ans="-"+ans;
        return ans;
    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string from_tree="";
        if(!root)   return from_tree;
        queue<TreeNode*>q;
        q.push(root);
        TreeNode* temp=nullptr;
        while(!q.empty()){
            temp=q.front();
            q.pop();
            if(!temp){
                from_tree+="#N";
                continue;
            }from_tree+="#"+number(temp->val);
            q.push(temp->left);
            q.push(temp->right);
        }return from_tree;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(!data.length())  return nullptr;
        stringstream ss(data);
        string token;
        getline(ss,token,'#');
        getline(ss,token,'#');
        TreeNode* root=new TreeNode(stoi(token));
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode *parent=q.front();
            q.pop();
            getline(ss,token,'#');
            if(token!="N"){
                parent->left=new TreeNode(stoi(token));
                q.push(parent->left);
            }getline(ss,token,'#');
            if(token!="N"){
                parent->right=new TreeNode(stoi(token));
                q.push(parent->right);
            }
        }return root;
    }
};
