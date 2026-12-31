class Solution {
public:
    int func(int n, int m, vector<vector<int>>& dp,
             vector<vector<int>>& matrix) {
        int i = 0;
        int j = 0;
        for (j = 0; j < m; j++) {
            dp[0][j] = matrix[0][j];
        }
        for (i = 1; i < n; i++) {
            for (j = 0; j < m; j++) {
                int ld = INT_MAX;
                int rd = INT_MAX;
                int u = matrix[i][j] + dp[i - 1][j];
                if (j - 1 >= 0)
                    ld = matrix[i][j] + dp[i - 1][j - 1];
                if (j + 1 < m)
                    rd = matrix[i][j] + dp[i - 1][j + 1];
                dp[i][j] = min(u, min(ld, rd));
            }
        }

        int maxi = dp[n - 1][0];
        for (int j = 1; j < m; j++) {
            maxi = min(maxi, dp[n - 1][j]);
        }
        return maxi;
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, 0));
        return func(n, m, dp, matrix);
    }
};