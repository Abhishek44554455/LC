class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));

        // Base case: Last row
        for (int j = 0; j < m; j++) {
            dp[n - 1][j] = matrix[n - 1][j];
        }

        // Start from second-last row
        for (int row = n - 2; row >= 0; row--) {
            for (int col = 0; col < m; col++) {

                int d = dp[row + 1][col];

                int dl = 1e9;
                if (col > 0) {
                    dl = dp[row + 1][col - 1];
                }

                int dr = 1e9;
                if (col < m - 1) {
                    dr = dp[row + 1][col + 1];
                }

                dp[row][col] = matrix[row][col] + min(d, min(dl, dr));
            }
        }

        // Find minimum in first row
        int ans = INT_MAX;

        for (int col = 0; col < m; col++) {
            ans = min(ans, dp[0][col]);
        }

        return ans;

    }
};