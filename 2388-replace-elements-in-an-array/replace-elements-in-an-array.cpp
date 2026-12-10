class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int m = operations.size();
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            int a = nums[i];
            mp[a] = i;
        }
        for (int i = 0; i < m; i++) {
            int a = operations[i][0];
            int b = operations[i][1];
            int idx= mp[a];
            nums[idx] = b;
            mp.erase(a);
            mp[b] = idx; 
        }
        return nums;
    }
};