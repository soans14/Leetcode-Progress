class Solution {
public: 
    void dfs(int n,vector<int>& ans,int curr){
        if(curr>n){
            return;
        }
        ans.push_back(curr);
        for(int i=0;i<=9;i++){
            if(curr*10+i>n){
                break;
            }
            dfs(n,ans,curr*10+i);
        }
    }
    vector<int> lexicalOrder(int n) {
        vector<int> ans;
        for(int i=1;i<=9;i++){
            if(i>n){
                break;
            }
            dfs(n,ans,i);
        }
        return ans;
    }
};