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
    void dfs(TreeNode* root,int t,vector<vector<int>>& ans,vector<int>& temp){
        if(root->left==NULL&&root->right==NULL){
            if(t==root->val){
                temp.push_back(root->val);
                ans.push_back(temp);
                temp.pop_back();
            }
            return;
        }
        temp.push_back(root->val);
        if(root->left!=NULL){
            dfs(root->left,t-root->val,ans,temp);
        }
        if(root->right!=NULL){
            dfs(root->right,t-root->val,ans,temp);
        }
        temp.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int> temp;
        if(root){
            dfs(root,targetSum,ans,temp);
        }
        return ans;
    }
};