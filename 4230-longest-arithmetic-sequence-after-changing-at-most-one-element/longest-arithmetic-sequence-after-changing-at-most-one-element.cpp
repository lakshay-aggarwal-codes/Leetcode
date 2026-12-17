class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> l(n), r(n);
        l[0] = 1;
        for (int i = 1; i <= n - 1; i++) {
            l[i] = 2;
            if (i >= 2) {
                if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                    l[i] = 1 + l[i - 1];
                }
            }
        }
        r[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--) {
            r[i] = 2;
            if (i < n - 2) {
                if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                    r[i] = r[i + 1] + 1;
                }
            }
        }
        int ans = *max_element(l.begin(), l.end());
        ans = max(ans, r[1] + 1);
        ans = max(ans, l[n - 2] + 1);
        for (int i = 1; i <= n - 2; i++) {
            ans = max(ans, l[i - 1] + 1);
            ans = max(ans, r[i + 1] + 1);
            int gap = nums[i + 1] - nums[i - 1];
            int dL = i > 1 ? nums[i - 1] - nums[i - 2] : 0;
            int dR = i < n - 2 ? nums[i + 2] - nums[i + 1] : 0;
            if (i > 1) {
                if (gap == 2 * dL) {
                    ans = max(ans, l[i - 1] + 2);
                }
            }
            if (i < n - 2) {
                if (gap == 2 * dR) {
                    ans = max(ans, r[i + 1] + 2);
                }
            }
            if (i < n - 2 && i > 1) {
                if (gap == 2 * dL) {
                    if (dL == dR)
                        ans = max(ans, l[i - 1] + r[i + 1] + 1);
                }
            }
        }
        return ans;
    }
};