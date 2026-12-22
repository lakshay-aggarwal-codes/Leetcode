class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> f(26, 0);
        int c = 0;
        for (int i = 0; i < s.size(); i++) {
            f[s[i] - 'a']++;
            if (f[s[i] - 'a'] == 1)
                c++;
        }
        if (c <= k)
            return 0;
        int ans = 0;
        int i = 0;
        vector<int> freq;
        for (int x : f) {
            if (x > 0)
                freq.push_back(x);
        }
        sort(freq.begin(), freq.end());
        for (int i = 0; c > k && i < freq.size(); i++) {
            int x = freq[i];
            c--;
            ans += x;
        }

        return ans;
    }
};