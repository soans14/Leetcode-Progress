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
    bool dfs(TreeNode* root,int t){
        if(root->left==NULL&&root->right==NULL){
            if(t==root->val){
                return true;
            }
            else{
                return false;
            }
        }
        if((root->left!=NULL&&dfs(root->left,t-root->val))||(root->right!=NULL&&dfs(root->right,t-root->val))){
            return true;
        }
        return false;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root!=NULL){
            return dfs(root,targetSum);
        }
        return false;
    }
};