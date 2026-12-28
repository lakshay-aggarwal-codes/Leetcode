class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> arr(n, false);
        vector<int>diff(n+1,0);
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int v = lights[i];
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        int cov = 0;

        for (int i = 0; i < n; i++) {
            cov += diff[i];
            arr[i] = cov > 0;
        }
        
        for (int i = 0; i < n; i++) { 
            if (!arr[i]) {
                int pos = i < n - 1 ? i + 1 : i;
                int l = max(0, pos - 1);
                int r = min(n - 1, pos + 1);

                for (l; l <= r; l++) {
                    arr[l] = true;
                }
                ans++;
            }
        }
        return ans;
    }
};