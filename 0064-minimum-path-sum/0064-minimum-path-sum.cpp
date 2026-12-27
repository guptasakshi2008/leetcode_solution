class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        vector<int>ans(grid[0].size(),INT_MAX); 
        ans[0]=0;   
        for(int i =0;i<grid.size();i++){
            for(int j =0;j<grid[0].size();j++){
                if(j>0){
                    ans[j]=min(ans[j],ans[j-1])+grid[i][j];
                }else{
                    ans[j]=ans[j]+grid[i][j];
                }
            }
        }  
        return ans[ans.size()-1];
    }
};