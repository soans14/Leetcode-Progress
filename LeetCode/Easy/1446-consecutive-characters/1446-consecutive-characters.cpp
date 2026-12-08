class Solution {
public:
    int maxPower(string s) {
        int temp=1,ans=1;
        for(int i=1;i<s.size();i++){
            if(s[i-1]==s[i]){
                temp++;
                ans=max(ans,temp);
            }
            else{
                temp=1;
            }
        }
        return ans;
    }
};