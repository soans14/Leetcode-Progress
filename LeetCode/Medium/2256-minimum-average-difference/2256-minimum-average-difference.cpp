class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size(),diff=INT_MAX,ans=0;
        vector<long long> sum(n,0);
        sum[0]=nums[0];
        for(int i=1;i<n;i++){
            sum[i]=sum[i-1]+nums[i];
        }
        for(int i=0;i<n-1;i++){
            if(abs((sum[i]/(i+1))-((sum[n-1]-sum[i])/(n-i-1)))<diff){
                diff=abs((sum[i]/(i+1))-((sum[n-1]-sum[i])/(n-i-1)));
                ans=i;
            }
        }
        if(sum[n-1]/n<diff){
            ans=n-1;
        }
        return ans;
    }
};