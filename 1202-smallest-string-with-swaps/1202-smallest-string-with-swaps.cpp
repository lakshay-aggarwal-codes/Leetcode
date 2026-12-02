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
        if (parA == parB)
            return;
        if (rank[parA] == rank[parB]) {
            rank[parA]++;
            par[parB] = parA;
        } else if (rank[parA] > rank[parB]) {
            par[parB] = parA;
        } else
            par[parA] = parB;
    }
    vector<int> par;
    vector<int> rank;

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = pairs.size();
        int i = 0;
        int m = s.size();
        par.resize(m);
        rank.assign(m, 1);
        for (int i = 0; i < m; i++) {
            par[i] = i;
        }

        unordered_map<int, vector<char>> mp;
        for (int i = 0; i < n; i++) {
            unionRank(pairs[i][0], pairs[i][1]);
        }

        for (int i = 0; i < m; i++) {
            mp[find(i)].push_back(s[i]);
        }

        for (auto& it : mp)
            sort(it.second.begin(), it.second.end());

        unordered_map<int, int> idx;
        for (int i = 0; i < m; i++) {
            int root = find(i);
            s[i] = mp[root][idx[root]];
            idx[root]++;
        }

        return s;
    }
};