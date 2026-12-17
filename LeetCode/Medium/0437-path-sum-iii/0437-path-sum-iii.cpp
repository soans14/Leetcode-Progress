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
    void dfs(TreeNode* root,long long t,int& count){
        if(t==root->val){
            count++;
        }
        if(root->left!=NULL){
            dfs(root->left,t-root->val,count);
        }
        if(root->right!=NULL){
            dfs(root->right,t-root->val,count);
        }
    }
    int pathSum(TreeNode* root, int targetSum) {
        int count=0;
        if(root!=NULL){
            stack<TreeNode*> st;
            st.push(root);
            TreeNode* temp=root;
            while(!st.empty()){
                temp=st.top();
                st.pop();
                if(temp->left!=NULL){
                    st.push(temp->left);
                }
                if(temp->right!=NULL){
                    st.push(temp->right);
                }
                dfs(temp,targetSum,count);
            }
        }
        return count;
    }
};