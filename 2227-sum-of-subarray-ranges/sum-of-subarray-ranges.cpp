class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int mn = nums[i];
            int mx = nums[i];
            for (int j = i + 1; j < n; j++) {
                mx = max(nums[j], mx);
                mn = min(nums[j], mn);
                ans += (long long)(mx - mn);
            }
        }
        return ans;
    }
};