class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        int n = nums1.size();
        int m = nums2.size();
        unordered_map<int,int> x;
        for (int i = 0; i < n; i++) {
            x[nums1[i]]++;
        }
        for (int i = 0; i < m; i++) {
            if (x[nums2[i]] > 0)  {
                ans.push_back(nums2[i]);
                x[nums2[i]]--;
            }
        }
        return ans;
    }
};