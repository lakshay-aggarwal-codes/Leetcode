class Solution {
public:
    void dfs(int node) {
        while (!adj[node].empty()) {
            int next = adj[node].back();
            adj[node].pop_back();
            dfs(next);
        }
        path.push_back(node);
    }
    vector<int> path;
    unordered_map<int, vector<int>> adj;
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        adj.clear();
         vector<vector<int>> ans;
        path.clear();
        unordered_map<int,int> in;
        unordered_map<int,int> out;
        for (int i = 0; i < n; i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];
            adj[u].push_back(v);
            in[v]++;
            out[u]++;
        }
        int start = pairs[0][0];
        for (auto& it : out) {
            int node = it.first;
            if (out[node] - in[node] == 1) {
                start = node;
                break;
            }
        }
        dfs(start);
        reverse(path.begin(), path.end());
        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }
        return ans;
    }
};