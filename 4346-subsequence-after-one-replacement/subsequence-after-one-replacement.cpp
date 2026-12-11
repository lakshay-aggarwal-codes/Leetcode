class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();
        if (m > n)
            return false;
        int i = 0;
        int j = 0;
        vector<int> pre(m + 1,n+1);
        pre[0] = 0;
        vector<int> suff(m + 1,-1);
        for (i = 0; i < m; i++) {
            while (j < n && s[i] != t[j]) {
                j++;
            }
            if (j == n)
                break;
            j++;
            pre[i + 1] = j;
        }
        suff[m] = n;
        j = n - 1;
        for (i = m - 1; i >= 0; i--) {

            while (j >= 0 && s[i] != t[j]) {
                j--;
            }
            if (j < 0)
                break;
            suff[i] = j;
            j--;
        }

        if (pre[m] <= n)
            return true;
        for (int p = 0; p < m; p++) {
            if (pre[p] <= n && suff[p+1] >= 0 && pre[p] < suff[p + 1])
                return true;
        }
        return false;
    }
};