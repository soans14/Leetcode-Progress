class Solution {
public:
    void dfs(vector<vector<int>>& ans,vector<int>& temp,vector<int>& nums,vector<bool>& visit){
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<nums.size();i++){
            if(visit[i]||(i>0&&nums[i-1]==nums[i]&&!visit[i-1])){
                continue;
            }
            visit[i]=true;
            temp.push_back(nums[i]);
            dfs(ans,temp,nums,visit);
            temp.pop_back();
            visit[i]=false;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        int n=nums.size();
        vector<bool> visit (n,false);
        sort(nums.begin(),nums.end());
        dfs(ans,temp,nums,visit);
        return ans;
    }
};