class Solution {
public:
    int path(int n, int m, vector<vector<int>>& arr, vector<vector<int>>& dp) {
       int i =n-1,j= m-1;
       
        if (i < 0 || j < 0)
            return 0;
        if (arr[i][j] == 1)
            return 0;
             if (i == 0 && j == 0)
            return 1;
        if (dp[i][j] != -1)
            return dp[i][j];
        int up = path(n - 1, m, arr, dp);
        int left = path(n, m - 1, arr, dp);
        return dp[i][j] = up + left;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int n = arr.size();
        int m = arr[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        return path(n, m, arr, dp);
    }
};