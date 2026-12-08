class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = INT_MAX;
        int n = nums.size();
        int mn = -1;
        vector<long long> pre(n);
        vector<long long> suff(n);
        pre[0] = nums[0];
        for (int j = 1; j < n; j++) {
            pre[j] = pre[j - 1] + nums[j];
        }
        suff[n - 1] = 0;
        for (int i = n - 2; i >= 0; i--) {
            suff[i] = suff[i + 1] + nums[i + 1];
        }

        for (int i = 0; i < n; i++) {
            long long x = pre[i] / (i + 1);
            long long y = (i == n - 1) ? 0 : suff[i] / (n - i - 1);
            int res = abs(x - y);
            if (res < ans) {
                mn = i;
                ans = res;
            }
        }
        return mn;
    }
};