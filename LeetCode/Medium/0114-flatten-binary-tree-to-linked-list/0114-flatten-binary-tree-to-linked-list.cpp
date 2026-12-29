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
    void dfs(TreeNode* root){
        if(root==NULL){
            return;
        }
        if(root->left==NULL&&root->right==NULL){
            return;
        }
        dfs(root->left);
        dfs(root->right);
        if(root->left!=NULL){
            TreeNode* temp=root->right;
            TreeNode* lastright=root->left;
            while(lastright->right!=NULL){
                lastright=lastright->right;
            }
            root->right=root->left;
            root->left=NULL;
            lastright->right=temp;
        }
    }
    void flatten(TreeNode* root) {
        dfs(root);
    }
};