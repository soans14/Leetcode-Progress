class Solution {
public:
    bool solve(vector<vector<char>>& board, string& word,int i,int j,int k){
        if(word.size()==k+1){
            return true;
        }
        board[i][j]='#';
        if(i>0&&board[i-1][j]==word[k+1]&&solve(board,word,i-1,j,k+1)){
            return true;
        }
        else if(j>0&&board[i][j-1]==word[k+1]&&solve(board,word,i,j-1,k+1)){
            return true;
        }
        else if(i<board.size()-1&&board[i+1][j]==word[k+1]&&solve(board,word,i+1,j,k+1)){
            return true;
        }
        else if(j<board[0].size()-1&&board[i][j+1]==word[k+1]&&solve(board,word,i,j+1,k+1)){
            return true;
        }
        board[i][j]=word[k];
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]==word[0]&&solve(board,word,i,j,0)){
                    return true;
                }
            }
        }
        return false;
    }
};