class Solution {
public:
    int numSub(string s) {
        int count=0,mod=1e9+7;
        long long ans=0;
        for(int i=0;i<s.size();i++){
            if(s[i]-'0'){
                count++;
            }
            else{
                if(count){
                    ans=(ans+(1LL*count*(count+1))/2)%mod;
                }
                count=0;
            }
        }
        if(count){
            ans=(ans+(1LL*count*(count+1))/2)%mod;
        }
        return ans;
    }
};