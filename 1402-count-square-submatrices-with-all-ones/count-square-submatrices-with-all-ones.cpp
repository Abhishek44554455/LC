class Solution {
public:
    int solve(vector<vector<int>>&matrix,int i ,int j,vector<vector<int>>&dp){
        if(i<0 || j<0) return 0;
        if(matrix[i][j]==0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int up=solve(matrix,i-1,j,dp);
        int left=solve(matrix,i,j-1,dp);
        int diagonal=solve(matrix,i-1,j-1,dp);
         dp[i][j]=1+min(diagonal,min(up,left));
        return dp[i][j];
    }
    int countSquares(vector<vector<int>>& matrix) {
        int ans=0;
        int m=matrix.size();
        int n=matrix[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--){
                ans+=solve(matrix,i,j,dp);
            }
        }
        return ans;
    }
};