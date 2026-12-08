class Solution {
public:
    void solve(vector<vector<int>>& ans,vector<int>& temp,int k,int n,int i){
        if(k==0){
            if(n==0){
                ans.push_back(temp);
            }
            return;
        }
        for(int j=i;j<10;j++){
            if(n-j>=0){
                temp.push_back(j);
                solve(ans,temp,k-1,n-j,j+1);
                temp.pop_back();
            }
            else{
                return;
            }
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(ans,temp,k,n,1);
        return ans;
    }
};