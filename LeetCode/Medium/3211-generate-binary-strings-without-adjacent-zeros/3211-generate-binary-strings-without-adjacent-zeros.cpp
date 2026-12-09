class Solution {
public:
    void solve(int n,vector<string>& ans,string& temp,int i){
        if(i==n){
            ans.push_back(temp);
            return;
        }
        if(i==0||temp[i-1]!='0'){
            temp.push_back('0');
            solve(n,ans,temp,i+1);
            temp.pop_back();
        }
        temp.push_back('1');
        solve(n,ans,temp,i+1);
        temp.pop_back();
    }
    vector<string> validStrings(int n) {
        string temp;
        vector<string> ans;
        solve(n,ans,temp,0);
        return ans;
    }
};