class Solution {
public:
    bool isSafe(vector<string> &mat,int row,int col,int n){
        for(int i=0;i<n;i++){
            if(mat[row][i]=='Q'){
                return false;
            }
        }
        for(int i=0;i<n;i++){
            if(mat[i][col]=='Q'){
                return false;
            }
        }
        for(int i=row,j=col;i>=0&& j>=0;i--,j--){
            if(mat[i][j]=='Q'){
                return false;
            }
        }
        for(int i=row,j=col;i>=0&& j<n;i--,j++){
            if(mat[i][j]=='Q'){
                return false;
            }
        }
        return true;
    }

    void nQueens(vector<string> &mat,vector<vector<string>> &ans, int n,int row){
        if(row == n){
            ans.push_back({mat});
            return;
        }
        for(int j =0;j<n;j++){
            if(isSafe(mat,row,j,n)){
                mat[row][j]='Q';
                nQueens(mat,ans,n,row+1);
            }
           mat[row][j]='.';
        }
    }
    vector<vector<string>> solveNQueens(int n) {
       vector<string> mat(n,string(n,'.'));
       vector<vector<string>> ans;
       nQueens(mat,ans,n,0);
       return ans;
    }
};