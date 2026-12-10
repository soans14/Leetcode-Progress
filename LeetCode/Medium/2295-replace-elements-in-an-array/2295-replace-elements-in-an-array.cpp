class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(auto i:operations){
            nums[mpp[i[0]]]=i[1];
            mpp[i[1]]=mpp[i[0]];
        }
        return nums;
    }
};