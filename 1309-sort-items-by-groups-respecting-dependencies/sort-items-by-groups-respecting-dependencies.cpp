class Solution {
public:
    vector<int> topo(vector<vector<int>>& adj, vector<int> in) {
        queue<int> q;
        vector<int> ans;
        int n = adj.size();
        for (int i = 0; i < n; i++) {
            if (in[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            ans.push_back(u);

            for (int v : adj[u]) {
                in[v]--;
                if (in[v] == 0) {
                    q.push(v);
                }
            }
        }
        return ans.size() == n ? ans : vector<int>{};
    }
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {
        int ng = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = ng++;
            }
        }
        vector<vector<int>> adjI(n), bucket(ng);
        vector<int> inI(n, 0), inG(ng, 0);
        vector<vector<int>> adjG(ng);
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                adjI[prev].push_back(i);
                inI[i]++;
                if (group[prev] != group[i]) {
                    adjG[group[prev]].push_back(group[i]);
                    inG[group[i]]++;
                }
            }
        }

        vector<int> item = topo(adjI, inI);
        vector<int> grp = topo(adjG, inG);

        if (item.size() != n || grp.size() != ng) {
            return {};
        }

        for (int x : item) {
            bucket[group[x]].push_back(x);
        }
        vector<int> ans;
        for (int x : grp)
            for (int i : bucket[x])
                ans.push_back(i);

        return ans;
    }
};