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
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        if(root==nullptr)
        return ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(i==0){ // yaha thora change hai
                    ans.push_back(curr->val);

                }
               
                if(curr->right!=nullptr){
                    q.push(curr->right);
                }
                 if(curr->left!=nullptr){
                    q.push(curr->left);
                }

            }

        }
        return ans;
      
        
    }
};
/*
ek ye bhi solution ho sakta hai agar i==0 kiya to matlab ye right side se hogaya to pahle traverse right side waale ko karna parega 

agar i==size-1 se karoge to pahle left side ka traverse karna 

agar in dono case me order badla to solution galat aa jayega.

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

/*class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int>ans;
        if(root==nullptr)
        return ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(i==0){ // yaha thora change hai
                    ans.push_back(curr->val);

                }
               
                if(curr->right!=nullptr){
                    q.push(curr->right);
                }
                 if(curr->left!=nullptr){
                    q.push(curr->left);
                }
                
            }

        }
        return ans;
      
        
    }
};*/