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
    void dfs(TreeNode* root,int temp,int& count,int& ans){
        if(root==NULL){
            return;
        }
        if(root->left==NULL&&root->right==NULL){
            if(temp>count){
                count=temp;
                ans=root->val;
            }
            return;
        }
        dfs(root->left,temp+1,count,ans);
        dfs(root->right,temp+1,count,ans);
    }
    int findBottomLeftValue(TreeNode* root) {
        int count=0,ans=root->val;
        dfs(root,0,count,ans);
        return ans;
    }
};