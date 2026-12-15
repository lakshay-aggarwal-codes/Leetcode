class Solution {
public:
    void solve(int i, int j, vector<vector<int>>& land, int n, int m) {
        int r1, r2, c2, c1;
        if (land[i][j] == 1) {
            if (i == 0 || land[i - 1][j] == 0) {
                if (j == 0 || land[i][j - 1] == 0) {
                    r1 = i;
                    c1 = j;
                    int x = r1;
                    int y = c1;
                    while (y < m && land[r1][y] == 1) {
                        y++;
                    }
                    while (x < n && land[x][c1] == 1) {
                        x++;
                    }
                    r2 = x-1;
                    c2 = y-1;
                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }
    }
    vector<vector<int>> ans;
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                solve(i, j, land, n, m);
            }
        }
        return ans;
    }
};