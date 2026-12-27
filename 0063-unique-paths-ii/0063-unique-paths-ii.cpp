class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid[0].size();
        vector<int>ans(n,0);
        ans[0]=1;
        for(int i =0;i<obstacleGrid.size();i++){
            for(int j =0;j<n;j++){
                if(j>0){
                    ans[j]=ans[j-1]+ans[j];
                }
                if(obstacleGrid[i][j]==1){
                    ans[j]=0;
                }
            }
        }
        return ans[ans.size()-1];
    }
};