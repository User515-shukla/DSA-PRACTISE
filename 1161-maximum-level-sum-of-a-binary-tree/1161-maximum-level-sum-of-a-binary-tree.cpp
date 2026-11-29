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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int level=1;
        int anslevel=1;
        long long maxval=LLONG_MIN;
        while(!q.empty()){
            int size=q.size();
            long long sum=0;
            for(int i=0; i<size;i++){
                TreeNode*curr=q.front();
                q.pop();
                sum+=curr->val;
                if(curr->left!=nullptr){
                    q.push(curr->left);
                }
                if(curr->right!=nullptr){
                    q.push(curr->right);
                }
            }
            if(sum>maxval){
                maxval=sum;
                anslevel=level; 
            }
            level++;
        }
        return anslevel;
    }
};