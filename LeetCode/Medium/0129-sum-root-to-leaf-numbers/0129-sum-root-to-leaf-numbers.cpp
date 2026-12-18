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
    void dfs(TreeNode* root,int& sum,int curr){
        if(root->left==NULL&&root->right==NULL){
            sum+=(curr*10+root->val);
            return;
        }
        if(root->left!=NULL){
            dfs(root->left,sum,curr*10+root->val);
        }
        if(root->right!=NULL){
            dfs(root->right,sum,curr*10+root->val);
        }
    }
    int sumNumbers(TreeNode* root) {
        int sum=0;
        dfs(root,sum,0);
        return sum;
    }
};