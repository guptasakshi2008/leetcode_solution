class Solution {
public:
    void zero (vector<vector<int>>& matrix, int& row, int& col){
        for(int i =0;i<matrix.size();i++){
            matrix[i][col]=0;
        }
        for(int j =0;j<matrix[0].size();j++){
            matrix[row][j]=0;
        }
    }
    void setZeroes(vector<vector<int>>& matrix) {
        set<pair<int,int>>s;
        for(int i =0;i<matrix.size();i++){
            for(int j =0;j<matrix[0].size();j++){
                if(matrix[i][j] == 0 ){
                   s.insert({i,j});
                }
            }
        }
        for(int i =0;i<matrix.size();i++){
            for(int j =0;j<matrix[0].size();j++){
                if(matrix[i][j] == 0 && s.find({i,j})!=s.end()){
                    zero(matrix,i,j);
                }
            }
        }
    }
};