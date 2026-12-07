class Solution {
public:
    int ans=0;
    int solve(vector<vector<int>>& grid,int i,int j,vector<vector<int>>&dp){
        if(i==0 && j==0) dp[i][j] =grid[i][j];
        if(i<0 || j<0) return INT_MAX;
        if(dp[i][j]!=-1) return dp[i][j];
        // grid[i][j]+min(solve(grid,i-1,j,dp),solve(grid,i,j-1));
        int up=solve(grid,i,j-1,dp);
        int down=solve(grid,i-1,j,dp);
        dp[i][j]=grid[i][j]+min(up,down);
        return dp[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(grid,m-1,n-1,dp);
    }
};