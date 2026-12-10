class Solution {
public:
    bool possible(vector<vector<char>>& board,int i,int j,int m){
        for(int k=0;k<9;k++){
            if(board[i][k]==(m+'0')){
                return false;
            }
            if(board[k][j]==(m+'0')){
                return false;
            }
        }
        for(int k=3*(i/3);k<3*((i/3)+1);k++){
            for(int l=3*(j/3);l<3*((j/3)+1);l++){
                if(board[k][l]==(m+'0')){
                    return false;
                }
            }
        }
        return true;
    }
    bool solve(vector<vector<char>>& board,int i,int j){
        for(int k=i;k<9;k++){
            for(int l=0;l<9;l++){
                if(board[k][l]=='.'){
                    for(int m=1;m<=9;m++){
                        if(possible(board,k,l,m)){
                            board[k][l]=m+'0';
                            if(solve(board,k,l)){
                                return true;
                            }
                            board[k][l]='.';
                        }
                    }
                    return false;
                }
            }
        }
        if(i==9&&j==9){
            return true;
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board,0,0);
    }
};