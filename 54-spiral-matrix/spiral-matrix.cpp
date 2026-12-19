class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>vec;
        int n= matrix.size();
        int m = matrix[0].size();
        int srow =0;
        int erow = n-1;
        int scol = 0;
        int ecol = m-1;
        while(srow<=erow && scol<=ecol){
        for(int i=scol;i<=ecol;i++){
            vec.push_back(matrix[srow][i]);
        }
        for(int i=srow+1;i<=erow;i++){
            vec.push_back(matrix[i][ecol]);
        }
        for(int i=ecol-1;i>=scol;i--){
            if(srow == erow){
                break;
            }
            vec.push_back(matrix[erow][i]);
        }
        for(int i=erow-1;i>=srow+1;i--){
            if(scol==ecol){
                break;
            }
            vec.push_back(matrix[i][scol]);
        }
        srow++;
        scol++;
        erow--;
        ecol--;
        }
       return vec;
    }
    
};