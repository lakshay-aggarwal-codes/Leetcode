class Solution {
public:
    bool solve(int i, int j, string& s1, string& s2, int diff, vector<vector<vector<int>>> &vis) {
        int n = s1.size();
        int m = s2.size();
        if (i == n && j == m) {
            if (diff == 0) {
                return true;
            }
            if (diff != 0)
                return false;
        }
        if(vis[i][j][diff+1000]){
            return false;
        }
        vis[i][j][diff+1000] = 1;
        if (i < n || j < m) {
            if (i < n && diff <= 0 && isdigit(s1[i])) {
                int val = 0;
                for (int k = i; k < n; k++) {
                    if (isdigit(s1[k])) {
                        val = val * 10 + (s1[k] - '0');
                        bool x = solve(k + 1, j, s1, s2, diff + val,vis);
                        if (x)
                            return true;
                    } else {
                        break;
                    }
                }
            return false;
            }
            if (j < m && diff >= 0 && isdigit(s2[j])) {
                int val = 0;
                for (int k = j; k < m; k++) {
                    if (isdigit(s2[k])) {
                        val = val * 10 + (s2[k] - '0');
                        bool y = solve(i, k + 1, s1, s2, diff - val,vis);
                        if (y)
                            return true;
                    } else {
                        break;
                    }
                }
                        return false;
            }
            if (diff < 0 && i < n) {
                i++;
                diff += 1;
            } else if (diff > 0 && j < m) {
                j++;
                diff -= 1;
            } else if (diff == 0 && i < n && j < m) {
                if (s1[i] == s2[j]) {
                    i++;
                    j++;
                } else
                    return false;
            } else
                return false;
        } 
        return solve(i, j, s1, s2, diff,vis);
    }
    bool possiblyEquals(string s1, string s2) { 
         int n = s1.size();
        int m = s2.size();
        vector<vector<vector<int>>> vis(n+1, vector<vector<int>>(m+1, vector<int>(2000,0)));
        return solve(0, 0, s1, s2, 0,vis); }
};