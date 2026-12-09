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
    bool parent(TreeNode*root,int x, int y){
        if(!root)
        return false;
        if(root->left && root->right){
            if(root->left->val==x && root->right->val==y){
                return true;
            }
            if(root->left->val==y && root->right->val==x){
                return true;
            }
        }
        return parent(root->left,x,y) || parent(root->right,x,y);
    }
    bool isCousins(TreeNode* root, int x, int y) {
        int l1=-1;
        int l2=-1;
        int level=0;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            while(size--){
                TreeNode*curr=q.front();
                q.pop();
                if(curr->val==x)
                l1=level;
                if(curr->val==y)
                l2=level;
                if(curr->left)
                q.push(curr->left);
                if(curr->right)
                q.push(curr->right);
               
            }
             level++;
            if(l1!=l2)
            return false;
            if(l1!=-1)
            break;

        }
        return !parent(root,x,y);
        
    }
};