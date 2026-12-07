class Solution {
public:
    void solve(int n,vector<string> &ans,string &s,int o,int c){
        if(o==n&&c==n){
            ans.push_back(s);
            return;
        }
        if(o==c&&o<n){
            s.push_back('(');
            solve(n,ans,s,o+1,c);
            s.pop_back();
            
        }
        else if(o>c&&o<n){
            s.push_back('(');
            solve(n,ans,s,o+1,c);
            s.pop_back();
            s.push_back(')');
            solve(n,ans,s,o,c+1);
            s.pop_back();
        }
        else if(o==n&&o>c&&c<n){
            s.push_back(')');
            solve(n,ans,s,o,c+1);
            s.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s;
        solve(n,ans,s,0,0);
        return ans;
    }
};