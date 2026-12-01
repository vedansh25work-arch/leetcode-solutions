class Solution {
    vector<vector<int>> dp;
public:
    int uniquePaths(int m, int n) {
        if (dp.empty()) dp.assign(m, vector<int>(n, -1));
        int i = m-1,j = n-1;
       
        if(i==0  && j==0 ) return 1 ;
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j]; 
        int up = uniquePaths(m-1,n);
        int left = uniquePaths(m,n-1);
        return dp[i][j] = up + left;


    }
};