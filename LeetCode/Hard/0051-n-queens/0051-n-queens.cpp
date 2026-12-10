class Solution {
public:
    void solve(vector<vector<string>>& ans,vector<string>& temp,int n,int c,vector<int>& left,vector<int>& lower,vector<int>& upper){
        if(c==n){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<n;i++){
            if(left[i]==0&&lower[i+c]==0&&upper[n-1+c-i]==0){
                left[i]=1;
                lower[i+c]=1;
                upper[n-1+c-i]=1;
                temp[i][c]='Q';
                solve(ans,temp,n,c+1,left,lower,upper);
                left[i]=0;
                lower[i+c]=0;
                upper[n-1+c-i]=0;
                temp[i][c]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> temp(n);
        string empty(n,'.');
        vector<int> left(n,0),lower(2*n-1,0),upper(2*n-1,0);
        for(int i=0;i<n;i++){
            temp[i]=empty;
        }
        solve(ans,temp,n,0,left,lower,upper);
        return ans;
    }
};