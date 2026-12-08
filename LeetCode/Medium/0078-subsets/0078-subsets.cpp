class Solution {
public:
    void solve(vector<int>& nums,vector<vector<int>>& ans,vector<int>& temp,int i){
        if(i==nums.size()){
            return;
        }
        for(int j=i;j<nums.size();j++){
            temp.push_back(nums[j]);
            solve(nums,ans,temp,j+1);
            ans.push_back(temp);
            temp.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        ans.push_back(temp);
        solve(nums,ans,temp,0);
        return ans;
    }
};