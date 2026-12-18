class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefix(n);
        vector<long long> sumCost(n + 1, 0);
        prefix[0] = nums[0];
        sumCost[1] = cost[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
            sumCost[i + 1] = sumCost[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int r = i; r < n; r++) {
                dp[i] =
                    min(dp[i], prefix[r] * (sumCost[r + 1] - sumCost[i]) +
                                   k * (sumCost[n] - sumCost[i]) + dp[r + 1]);
            }
        }
        return dp[0];
    }
};