class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            pre[v] |= 1 << u;
        }
        vector<long long> dp(1 << n, -1);
        dp[0] = 0;
        for (int mask = 0; mask < (1 << n); mask++) {
            if (dp[mask] == -1)
                continue;

            int k = 1 + __builtin_popcount(mask);
            for (int j = 0; j < n; j++) {
                if ((pre[j] & mask) == pre[j]) {
                    if (!(mask & (1 << j))) {
                        int newMask = mask | (1 << j);
                        dp[newMask] = max(dp[newMask], dp[mask] + k * score[j]);
                    }
                }
            }
        }
        return dp[(1 << n) - 1];
    }
};