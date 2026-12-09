class Solution {
public:
    void solve(vector<int>& nums,long long target,long long t1,long long t2,bool& flag,int i){
        if(i==nums.size()){
            if(t1==target&&t2==target){
                flag=true;
            }
            return;
        }
        if(flag){
            return;
        }
        if(nums[i]*t1>target&&nums[i]*t2>target){
            return;
        }
        if(nums[i]*t1<=target){
            solve(nums,target,t1*nums[i],t2,flag,i+1);
        }
        if(nums[i]*t2<=target){
            solve(nums,target,t1,t2*nums[i],flag,i+1);
        }
    }
    bool checkEqualPartitions(vector<int>& nums, long long target) {
        bool flag=false;
        long long t1=1,t2=1;
        solve(nums,target,t1,t2,flag,0);
        return flag;
    }
};