class Solution {
  public:
    int n, m;

    int minFallingPathSum(vector<vector<int>> &grid) {
      n = grid.size();
      m = grid[0].size();

      vector<int> prev(m, 0), curr(m, 0);

      for (int i = 0; i < m; i++) {
        prev[i] = grid[0][i];
      }
      for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int down = grid[i][j]+prev[j];
            int left = grid[i][j] + (j > 0 ? prev[j - 1] : 1e9);

            int right = grid[i][j] + (j < m - 1 ? prev[j + 1] : 1e9);

            curr[j] = min({down, left, right});
        }
        prev = curr;
      }
      return *min_element(prev.begin(),prev.end());
      
    }
};