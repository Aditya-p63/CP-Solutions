class Solution {
public:
    int f(vector<vector<int>>& grid, vector<vector<int>>& vis,
          int x, int y) {

        int n = grid.size(), m = grid[0].size();

        vis[x][y] = 1;
        int count = 1;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {

            int nx = x + dx[k];
            int ny = y + dy[k];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                grid[nx][ny] == 1 && !vis[nx][ny]) {

                count += f(grid, vis, nx, ny);
            }
        }

        return count;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {

        int n = grid.size(), m = grid[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 1 && !vis[i][j]) {
                    ans = max(ans, f(grid, vis, i, j));
                }
            }
        }

        return ans;
    }
};