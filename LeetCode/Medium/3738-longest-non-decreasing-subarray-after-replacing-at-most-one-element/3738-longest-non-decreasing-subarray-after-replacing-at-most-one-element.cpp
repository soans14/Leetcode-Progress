class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(),count=1,maxps=1;
        bool flag=false;
        vector<int> p(n,1),s(n,1);
        for(int i=1;i<n;i++){
            if(nums[i-1]<=nums[i]){
                count++;
                p[i]=count;
                maxps=max(maxps,count);
            }
            else{
                count=1;
            }
        }
        count=1;
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]){
                count++;
                s[i]=count;
                maxps=max(maxps,count);
            }
            else{
                count=1;
            }
        }
        for(int i=1;i<n-1;i++){
            if(p[i-1]+s[i+1]>maxps&&nums[i-1]<=nums[i+1]){
                maxps=p[i-1]+s[i+1];
            }
        }
        return flag||maxps==n?maxps:maxps+1;
    }
};