class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) { 
        bool mp[128][128] = {};
        int m1 = mappings.size();
        for (int i = 0; i < m1; i++) {
            char x = mappings[i][0];
            char y = mappings[i][1];
            mp[x][y] = true;
        }
        int n = s.size();
        int p = sub.size();
        for (int i = 0; i <= n - p ; i++) {
        bool valid = true;
            for (int j = 0; j < p; j++) {
                if (s[i+j] == sub[j]) {
                    continue;
                } else if (mp[sub[j]][s[i+j]]) {
                    continue;
                }
                valid = false;
                break;
            }
            if(valid) return true;
        }
        return false;
    }
};