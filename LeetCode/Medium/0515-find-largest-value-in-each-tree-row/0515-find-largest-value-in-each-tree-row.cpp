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
    void dfs(TreeNode* root,int temp,vector<int>& ans){
        if(root==NULL){
            return;
        }
        if(temp==ans.size()){
            ans.push_back(root->val);
        }
        else{
            if(root->val>ans[temp]){
                ans[temp]=root->val;
            }
        }
        dfs(root->left,temp+1,ans);
        dfs(root->right,temp+1,ans);
    }
    vector<int> largestValues(TreeNode* root) {
        vector<int> ans;
        if(root!=NULL){
            dfs(root,0,ans);
        }
        return ans;
    }
};