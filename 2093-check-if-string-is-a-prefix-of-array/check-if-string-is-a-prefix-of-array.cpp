class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string x = "";
        for (int i = 0; i < n; i++) {
            x += (words[i]);
            if (s == x)
                return true;
            if (x.size() > s.size())
                return false;
        }

        return false;
    }
};