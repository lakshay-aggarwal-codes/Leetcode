class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans = "";
        unordered_map<string, int> mp;
        for (auto& x : arr)
            mp[x]++;
        for (int i = 0; i < arr.size(); i++) {
            if (mp[arr[i]] == 1) {
                ans = arr[i];

                k--;
            }
            if (k == 0)
                return ans;
        }
        return "";
    }
};