class Solution {
public:
    bool isSafe(vector<vector<char>>& board,int row,int col,char a){
        for(int i=0;i<board.size();i++){
            if(board[i][col]==a){
                return false;
            }
        }
        for(int i=0;i<board.size();i++){
            if(board[row][i]==a){
                return false;
            }
        }
        int srow = (row/3)*3;
        int scol = (col/3)*3;
        for(int i=srow;i<=srow+2;i++){
            for(int j=scol;j<=scol+2;j++){
                if(board[i][j]==a){
                    return false;
                }
            }
        }
        return true;
    }
    bool solve(vector<vector<char>>& board,int row,int col){
        if(row == 9 ){
            return true;
        }
        int newRow = row;
        int newCol = col+1;
        if(newCol==9){
            newRow = row+1;
            newCol = 0;
        }
        if(board[row][col]!='.'){
            return solve(board,newRow,newCol);
        }
        for(char i='1';i<='9';i++){
            if(isSafe(board,row,col,i)){
                board[row][col]=i;
            if(solve(board,newRow,newCol)){
                return true;
            }
            board[row][col]='.';
        }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        solve(board,0,0);
    }
};