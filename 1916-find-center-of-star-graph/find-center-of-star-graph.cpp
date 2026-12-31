class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> freq(2+n,0);
        for(int i =0;i < n;i++){
            int u = edges[i][0];
            int v = edges[i][1];
            freq[u]++;
            freq[v]++;
        }
        return max_element(freq.begin(), freq.end()) - freq.begin();
    }
};