class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
        // if (n == 0)
        //     return 0;
        // if (n == 1)
        //     return 1;
        //     int ans = 0;
        // vector<int> bulb(n, 1);
        // for (int i = 2; i <= n; i++) {
        //     for (int j = i; j < n; j = j + i) {
        //         bulb[j] = !bulb[j];
        //     }
        // }
        // for(int i = 1;i < n;i++){
        //     if(bulb[i]==1)ans++;
        // }
        // return ans;
    }
};