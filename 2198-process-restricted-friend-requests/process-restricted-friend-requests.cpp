class Solution {
public:
    int find(int x) {
        if (par[x] == x) {
            return x;
        }
        return par[x] = find(par[x]);
    }
    void unionRank(int a, int b) {
        int parA = find(a);
        int parB = find(b);
        if (rank[parA] == rank[parB]) {
            rank[parA]++;
            par[parB] = parA;
        } else if (rank[parA] > rank[parB]) {
            par[parB] = parA;
        } else {
            par[parA] = parB;
        }
    }
    vector<int> par;
    vector<int> rank;
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        int m = requests.size();
        int l = restrictions.size();
        vector<bool> ans(m, false);
        par.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++) {
            par[i] = i;
        }
        for (int i = 0; i < m; i++) {
            int u = requests[i][0];
            int v = requests[i][1];

            int parU = find(u);
            int parV = find(v);
            bool valid = true;
            for (int j = 0; j < l; j++) {
                int x = restrictions[j][0];
                int y = restrictions[j][1];

                int parX = find(x);
                int parY = find(y);

                if ((parX == parU && parY == parV) ||
                    (parX == parV && parY == parU)) {
                    valid = false;
                    break;
                }
                
            }
            if (valid) {
                unionRank(u, v);
                ans[i] = true;
            }
        }
        return ans;
    }
};