class Solution {
public:
    void dfs(vector<vector<int>>& ans,vector<int>& temp,vector<int>& nums,vector<bool>& visit){
        for(int i=0;i<nums.size();i++){
            if(!visit[i]){
                visit[i]=true;
                temp.push_back(nums[i]);
                dfs(ans,temp,nums,visit);
                temp.pop_back();
                visit[i]=false;
            }
        }
        if(temp.size()==nums.size()){
            ans.push_back(temp);
            return;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        int n=nums.size();
        vector<bool> visit (n,false);
        dfs(ans,temp,nums,visit);
        return ans;
    }
};