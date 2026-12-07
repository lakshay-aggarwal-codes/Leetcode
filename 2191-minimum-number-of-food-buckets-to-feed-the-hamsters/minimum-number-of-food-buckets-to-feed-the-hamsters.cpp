class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') {
                continue;
            } else if (i > 0 && hamsters[i - 1] == 'b') {
                continue;
            } else if (i < n - 1 && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'b';
                ans++;
            } else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'b';
                ans++;
            } else
                return -1;
        }
        return ans;
    }
};