class Solution {
public:
    bool valid(vector<vector<char>>& board){
        for(int i=0;i<9;i++){
            unordered_set<int>s;
            for(int j=0;j<9;j++){
                if((board[i][j]<='9' && board[i][j]>'0') && (s.find(board[i][j])!=s.end())){
                    return false;
                }
                s.insert(board[i][j]);
            }
        }
        for(int i=0;i<board.size();i++){
            unordered_set<int>s;
            for(int j=0;j<board[0].size();j++){
                if((board[j][i]<='9' && board[j][i]>'0') && (s.find(board[j][i])!=s.end())){
                    return false;
                }
                s.insert(board[j][i]);
            }
        }
          for(int i =0;i<8;i=i+3){
            for(int l =0;l<8;l=l+3){
            unordered_set<int>s;
            for(int j =i+0;j<i+3;j++){
                for(int k =l+0;k<l+3;k++){
                     if((board[j][k]<='9' && board[j][k]>'0') && s.find(board[j][k])!=s.end()){
                    return false;
                }
                s.insert(board[j][k]);
                }
            } 
            }  
         }
      
         return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        return valid(board);
    }
};