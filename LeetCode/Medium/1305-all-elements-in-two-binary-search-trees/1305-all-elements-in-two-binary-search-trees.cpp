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
    void inorder(TreeNode* temp, vector<int> &st){
        if(temp==NULL){
            return;
        }
        inorder(temp->left,st);
        st.push_back(temp->val);
        inorder(temp->right,st);
    }

    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> st1,st2,st3;
        TreeNode* temp1=root1;
        TreeNode* temp2=root2;
        inorder(root1,st1);
        inorder(root2,st2);
        int i=0,j=0;
        while(i<st1.size()&&j<st2.size()){
            if(st1[i]<st2[j]){
                st3.push_back(st1[i]);
                i++;
            }
            else{
                st3.push_back(st2[j]);
                j++;
            }
        }
        while(i<st1.size()){
            st3.push_back(st1[i]);
            i++;
        }
        while(j<st2.size()){
            st3.push_back(st2[j]);
            j++;
        }
        return st3;
    }
};