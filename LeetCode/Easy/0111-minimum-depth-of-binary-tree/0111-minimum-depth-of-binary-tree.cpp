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
    void dfs(TreeNode* root,int curr,int& ans){
        if(root->left==NULL&&root->right==NULL){
            ans=min(ans,curr);
            return;
        }
        if(root->left!=NULL){
            dfs(root->left,curr+1,ans);
        }
        if(root->right!=NULL){
            dfs(root->right,curr+1,ans);
        }
    }
    int minDepth(TreeNode* root) {
        int min=INT_MAX;
        if(root==NULL){
            return 0;
        }
        dfs(root,1,min);
        return min;
    }
};