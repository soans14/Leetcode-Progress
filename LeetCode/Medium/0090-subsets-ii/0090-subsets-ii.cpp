class Solution {
public:
    void solve(vector<int>& nums,vector<vector<int>>& ans,vector<int>& temp,int i){
        for(int j=i;j<nums.size();j++){
            if(j!=i&&nums[j-1]==nums[j]){
                continue;
            }
            temp.push_back(nums[j]);
            solve(nums,ans,temp,j+1);
            temp.pop_back();
        }
        ans.push_back(temp);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        solve(nums,ans,temp,0);
        return ans;
    }
};