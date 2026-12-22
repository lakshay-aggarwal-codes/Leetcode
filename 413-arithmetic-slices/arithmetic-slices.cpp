class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        int curr = 0;
        for (int j = 2; j < n; j++) {
            if (nums[j] - nums[j - 1] == nums[j - 1] - nums[j - 2]) {
                curr++;
                ans += curr;
            } else
                curr = 0;
        }

        return ans;
    }
};