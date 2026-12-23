class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<long long> dp(n + 1, 0);
        long long ans = 0;
        vector<long long> ls(26, 0);
        for (int i = 1; i <= n; i++) {
            dp[i] = dp[i - 1] + (i - ls[s[i-1] - 'a']);
            ls[s[i-1] - 'a'] = i;
        }
        for (int i = 0; i <= n; i++) {
            ans += dp[i];
        }
        return ans;
    }
};