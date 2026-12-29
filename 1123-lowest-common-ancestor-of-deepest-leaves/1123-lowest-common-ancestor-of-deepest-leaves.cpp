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
    unordered_map<TreeNode*, int> depth;
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
       if(!root){
        return NULL;
       } 
       int left=countdepth(root->left);
       int right=countdepth(root->right);
       if(left==right){
        return root;
       }
       else if(left<right){
        return lcaDeepestLeaves(root->right);
       }
       else{
        return lcaDeepestLeaves(root->left);
       }
    }
    int countdepth(TreeNode*root){
        if(!root)
        return 0;
        if(!depth.count(root)){
            depth[root]=1+max(countdepth(root->left),countdepth(root->right));
        }
        return depth[root];
    }
};