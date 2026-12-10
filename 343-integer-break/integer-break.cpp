class Solution {
public:
    int solve(vector<int>& dp, int n) {
        if (n == 1)
            return 1;
        if (dp[n] != INT_MIN) {
            return dp[n];
        }
        int ans = INT_MIN;
        for (int i = 1; i < n; i++) {
            int pro = i * max(n - i, solve(dp, n - i));
            ans = max(ans, pro);
        }
        return dp[n] = ans;
    }
    int integerBreak(int n) {
        vector<int> dp(n + 1, INT_MIN);
        return solve(dp, n);
    }
};
