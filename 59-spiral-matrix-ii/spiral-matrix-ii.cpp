class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> mat(n,vector<int>(n,0));
        int srow = 0;
        int erow = n-1;
        int scol = 0;
        int ecol = n-1;
        int count =1;
        while(srow<=erow && scol<=ecol){
            for(int j=scol;j<=ecol;j++){
                mat[srow][j]=count;
                count++;
            }
            for(int i=srow+1;i<=erow;i++){
                mat[i][ecol]=count;
                count++;
            }
            for(int i=ecol-1;i>=scol;i--){
                if(srow==erow){
                    continue;
                }
                mat[erow][i]=count;
                count++;
            }
            for(int i=erow-1;i>=srow+1;i--){
                if(scol==ecol){
                    continue;
                }
                mat[i][scol]=count;
                count++;
            }
            scol++;
            srow++;
            erow--;
            ecol--;
        }
    return mat;
    }
};