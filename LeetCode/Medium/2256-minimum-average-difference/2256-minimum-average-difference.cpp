class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(),diff=INT_MAX,ans=0;
        long long sum=0,temp=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        for(int i=0;i<n-1;i++){
            temp+=nums[i];
            if(abs((temp/(i+1))-((sum-temp)/(n-i-1)))<diff){
                diff=abs((temp/(i+1))-((sum-temp)/(n-i-1)));
                ans=i;
            }
        }
        if(sum/n<diff){
            ans=n-1;
        }
        return ans;
    }
};