class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int ans1 = 0;
        int ans2 = 0;
        int m = grid[0].size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 2, 0));
        for(int j = 0 ;j< m;j++){
            dp[n-1][j] = grid[n-1][j];
        }
        for (int i = n - 2; i >= 0; i--) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    int left = j > 0 ? dp[i + 1][j - 1] : 0;
                    int right = j < m - 1 ? dp[i + 1][j + 1] : 0;
                    dp[i][j] = 1 + min(left, min(dp[i + 1][j], right));
                }
                ans1 += max(0, dp[i][j] - 1);
            }
        }
        dp.assign(n + 1, vector<int>(m + 2, 0));
        for(int j = 0 ;j< m;j++){
            dp[0][j] = grid[0][j];
        }

        for (int i = 1; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    int left = j > 0 ? dp[i - 1][j - 1] : 0;
                    int right = j < m - 1 ? dp[i - 1][j + 1] : 0;
                    dp[i][j] = 1 + min(left, min(dp[i - 1][j], right));
                }
                ans2 += max(0, dp[i][j] - 1);
            }
        }
        return ans1 + ans2;
    }
};
