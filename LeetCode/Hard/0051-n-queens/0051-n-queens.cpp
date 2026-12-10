class Solution {
public:
    bool safe(vector<string>& temp,int n,int r,int c){
        int row=r;
        int col=c;
        while(col>=0){
            if(temp[row][col--]=='Q'){
                return false;
            }
        }
        col=c;
        while(row>=0&&col>=0){
            if(temp[row--][col--]=='Q'){
                return false;
            }
        }
        row=r;
        col=c;
        while(row<n&&col>=0){
            if(temp[row++][col--]=='Q'){
                return false;
            }
        }
        return true;
    }
    void solve(vector<vector<string>>& ans,vector<string>& temp,int n,int c){
        if(c==n){
            ans.push_back(temp);
            return;
        }
        for(int i=0;i<n;i++){
            if(safe(temp,n,i,c)){
                temp[i][c]='Q';
                solve(ans,temp,n,c+1);
                temp[i][c]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> temp(n);
        string empty(n,'.');
        for(int i=0;i<n;i++){
            temp[i]=empty;
        }
        solve(ans,temp,n,0);
        return ans;
    }
};