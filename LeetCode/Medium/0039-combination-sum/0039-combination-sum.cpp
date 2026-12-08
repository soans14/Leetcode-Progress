class Solution {
public:
    void solve(vector<int>& candidates,int target,vector<vector<int>>& ans,vector<int>& temp,int j){
        if(j==candidates.size()){
            if(target==0){
                ans.push_back(temp);
            }
            return;
        }
        temp.push_back(candidates[j]);
        if(candidates[j]<=target){
            solve(candidates,target-candidates[j],ans,temp,j);
        }
        temp.pop_back();
        solve(candidates,target,ans,temp,j+1);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        solve(candidates,target,ans,temp,0);
        return ans;
    }
};