class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<vector<int>> dp(n + 1, vector<int>(1+ n, 0));
        dp[0][0] = triangle[0][0];
        for (int i = 1; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                if (j == 0) {
                    dp[i][j] = triangle[i][j] + dp[i - 1][0];
                } else if (j == i) {
                    dp[i][j] = triangle[i][j] + dp[i - 1][j - 1];
                } else
                    dp[i][j] =
                        triangle[i][j] + min(dp[i - 1][j], dp[i - 1][j - 1]);
            }
        }
        return *min_element(dp[n - 1].begin(),n+ dp[n - 1].begin());
    }
};