class Solution {
public:
    void solve(int mask, int idx, vector<vector<int>>& score, vector<int>& dp) {
        int s = __builtin_popcount(mask);
        if (s == idx)
            return;
        for (int j = 0; j < idx; j++) {
            if (!(mask & (1 << j))) {
                int newMask = mask | (1 << j);
                dp[newMask] = max(dp[newMask], dp[mask] + score[s][j]);
            }
        }
    }
    int maxCompatibilitySum(vector<vector<int>>& students,
                            vector<vector<int>>& mentors) {
        int m = students.size();
        vector<int> dp(1 << m, INT_MIN);
        dp[0] = 0;

        vector<vector<int>> score(m, vector<int>(m, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < m; j++) {
                for (int k = 0; k < students[i].size(); k++) {
                    if (students[i][k] == mentors[j][k]) {
                        score[i][j]++;
                    }
                }
            }
        }

        for (int mask = 0; mask < (1 << m); mask++) {
            if (dp[mask] != INT_MIN)
                solve(mask, m, score, dp);
        }
        return dp[(1 << m) - 1];
    }
};