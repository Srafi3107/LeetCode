
class Solution {
public:
    int m, n;

    void dfs(vector<vector<int>>& land, int r, int c,
             int& bottom, int& right) {

        if (r < 0 || c < 0 || r >= m || c >= n ||
            land[r][c] == 0) {
            return;
        }

        land[r][c] = 0;

        bottom = max(bottom, r);
        right = max(right, c);

        dfs(land, r + 1, c, bottom, right);
        dfs(land, r - 1, c, bottom, right);
        dfs(land, r, c + 1, bottom, right);
        dfs(land, r, c - 1, bottom, right);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> result;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {
                    int bottom = i;
                    int right = j;

                    dfs(land, i, j, bottom, right);

                    result.push_back({i, j, bottom, right});
                }
            }
        }

        return result;
    }
};
