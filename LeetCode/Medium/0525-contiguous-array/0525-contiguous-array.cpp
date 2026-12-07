class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int> z,o;
        int c0=0,c1=0,temp=0,ans=0;
        for(int i=0;i<nums.size();i++){
            if(!nums[i]){
                c0++;
            }
            else{
                c1++;
            }
            if(c0>c1){
                if(z.find(c0-c1)!=z.end()){
                    temp=i-z[c0-c1];
                }
            }
            else if(c0<c1){
                if(o.find(c1-c0)!=o.end()){
                    temp=i-o[c1-c0];
                }
            }
            else{
                temp=i+1;
            }
            ans=max(ans,temp);
            if(z.find(c0-c1)==z.end()){
                z[c0-c1]=i;
            }
            if(o.find(c1-c0)==o.end()){
                o[c1-c0]=i;
            }
        }
        return ans;
    }
};