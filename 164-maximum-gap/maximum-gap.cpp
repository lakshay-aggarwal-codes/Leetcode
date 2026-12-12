class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();
        if (n < 2)
            return 0;
        int a = *max_element(nums.begin(), nums.end());
        int b = *min_element(nums.begin(), nums.end());
        int range = a - b;
        int ans = INT_MIN;
        int bucket = max(1, ((range + n - 2) / (n - 1)));
        int totBucket = (range / bucket) + 1;
        vector<int> arr1(totBucket, INT_MAX);
        vector<int> arr2(totBucket, INT_MIN);
        for (int i = 0; i < n; i++) {
            int idx = (nums[i] - b) / bucket;
            arr1[idx] = min(arr1[idx], nums[i]);
            arr2[idx] = max(arr2[idx], nums[i]);
        }
        int prev = b;
        for (int i = 0; i < totBucket; i++) {
            if (arr1[i] != INT_MAX && arr2[i] != INT_MIN) {
                int gap = arr1[i] - prev;
                prev = arr2[i];
                ans = max(ans, gap);
            }
        }
        return ans;
    }
};