class Solution {
public:
    void solve(int n,vector<string>& ans,string& temp,int i,int k){
        if(i==n){
            if(k>=0){
                ans.push_back(temp);
            }
            return;
        }
        if(k<0){
            return;
        }
        temp.push_back('0');
        solve(n,ans,temp,i+1,k);
        temp.pop_back();
        if(i==0||temp[i-1]!='1'){
            temp.push_back('1');
            solve(n,ans,temp,i+1,k-i);
            temp.pop_back();
        }
        
    }
    vector<string> generateValidStrings(int n, int k) {
        string temp;
        vector<string> ans;
        solve(n,ans,temp,0,k);
        return ans;
    }
};