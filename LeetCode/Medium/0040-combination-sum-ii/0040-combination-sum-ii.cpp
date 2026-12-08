class Solution {
public:
    void solve(vector<int>& candidates,int target,vector<int>& temp,vector<vector<int>>& ans,int i){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        for(int j=i;j<candidates.size();j++){
            if(i!=j&&candidates[j-1]==candidates[j]){
                continue;
            }
            if(candidates[j]>target){
                break;
            }
            temp.push_back(candidates[j]);
            solve(candidates,target-candidates[j],temp,ans,j+1);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(candidates.begin(),candidates.end());
        solve(candidates,target,temp,ans,0);
        return vector<vector<int>>(ans.begin(),ans.end());
    }
};