class Solution {
public:
    bool palin(string s) {
        int st = 0;
        int end = s.size() - 1;
        while (st < end) {
            if (s[st] != s[end])
                return false;
            st++;
            end--;
        }
        return true;
    }
    int countSubstrings(string s) {
        int n = s.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            string temp = "";
            for (int j = i; j < n; j++) {
                temp.push_back(s[j]);
                if (palin(temp))
                    ans++;
            }
        }
        return ans;
    }
};