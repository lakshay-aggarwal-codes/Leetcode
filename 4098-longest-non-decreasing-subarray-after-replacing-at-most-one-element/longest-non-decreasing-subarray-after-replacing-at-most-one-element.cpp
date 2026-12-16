class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1;
        vector<int> l(n);
        vector<int> r(n);
        r[n - 1] = 1;
        l[0] = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                r[i] = r[i + 1] + 1;
            } else
                r[i] = 1;
        }
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                l[i] = 1 + l[i - 1];
            } else
                l[i] = 1;
        }

        for (int i = 0; i < n; i++) {
            if (i > 0 && i < n - 1) {
                if (nums[i - 1] <= nums[i + 1]) {
                    ans = max(l[i - 1] + 1 + r[i + 1], ans);
                }
            }
            if (i > 0)
                ans = max(ans, l[i - 1] + 1);
            if (i < n - 1)
                ans = max(ans, r[i + 1] + 1);
        }
        return ans;
    }
};