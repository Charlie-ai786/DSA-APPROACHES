class Solution {
public:
    int get(int i,int j,vector<vector<int>> &grid, vector<vector<int>> &dp){
        if(i<0 || j<0){
            return 1e9;
        }
        if(i==0 && j==0){
            return grid[i][j];
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int left=grid[i][j]+get(i,j-1,grid,dp);
        int top=grid[i][j]+get(i-1,j,grid,dp);
        return dp[i][j]=min(top,left);
    }
    int minPathSum(vector<vector<int>>& grid) {
         int n=grid.size();
         int m=grid[0].size();
         vector<vector<int>> dp(n,vector<int>(m+1,-1));
         int ans=get(n-1,m-1,grid,dp);
         return ans;
    }
};