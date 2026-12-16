class Solution {
public:
    void solve(string& num,int target,vector<string>& ans,string temp,long long i,long long t,long long p){
        if(i==num.size()){
            if(t==target){
                ans.push_back(temp);
            }
            return;
        }
        string s="";
        long long curr=0;
        for(int j=i;j<num.size();j++){
            curr=curr*10+(num[j]-'0');
            if(j>i&&num[i]=='0'){
                break;
            }
            s.push_back(num[j]);
            if(i==0){
                solve(num,target,ans,temp+s,j+1,curr,curr);
            }
            else{
                solve(num,target,ans,temp+"+"+s,j+1,t+curr,curr);
                solve(num,target,ans,temp+"-"+s,j+1,t-curr,-curr);
                solve(num,target,ans,temp+"*"+s,j+1,t-p+p*curr,p*curr);
            }
        }
    }
    vector<string> addOperators(string num, int target) {
        string temp;
        vector<string> ans;
        solve(num,target,ans,temp,0,0,0);
        return ans;
    }
};