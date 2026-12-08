class Solution {
public:
    int solve(vector<vector<int>>& triangle, int row, int col,
              vector<vector<int>>& dp) {
        int n = triangle.size();
        if (row == n - 1)
            return triangle[n - 1][col];
        if (dp[row][col] != -1)
            return dp[row][col];
        int d = solve(triangle, row + 1, col, dp);
        int dg = solve(triangle, row + 1, col + 1, dp);
        dp[row][col] = triangle[row][col] + min(d, dg);
        return dp[row][col];
    }
    int solveTab(vector<vector<int>>& triangle, int row, int col) {
        // int n=triangle.size();
        // int m = triangle.size();
        int n = triangle.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
         for(int j = 0; j < n; j++) {
            dp[n-1][j] = triangle[n-1][j];
        }

        for (row = n - 2; row >= 0; row--) {
            for (col = 0; col <= row; col++) {
                int d = dp[row+1][col];
                int dg = dp[row+1][col+1];
                dp[row][col] = triangle[row][col] + min(d, dg);
            }
        }
        return dp[0][0];
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        int m = triangle.size();
        int n = triangle[0].size();
        // vector<vector<int>> dp(m, vector<int>(n, -1));
        return solveTab(triangle, 0, 0);
    }
};