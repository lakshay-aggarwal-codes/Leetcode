class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             }); 
        vector<int> free(n + 1);
        vector<int> freq(n + 1, 0);
        for (int i = 0; i < n; i++) {
            freq[items[i][0]]++;
        }
        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                free[i] += freq[j];
            }
            free[i]--;
        }
        long long ans = 0; 
        int el = items[0][1]; 
        long long rem = budget;
        for (int i = 0; i < n; i++) {
            int price = items[i][1];
            if (price < 2LL * el) {
                long long take = min(1LL*free[items[i][0]], rem / price);
                ans += take * 2;
                rem -= take * price;
            }
        }
        if(rem>0){
            ans += rem/el;
        }
        return int(ans);
    }
};