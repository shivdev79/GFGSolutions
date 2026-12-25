class Solution {
  public:
    int countIslands(vector<vector<char>> &grid) {
      int n = grid.size();
      int m = grid[0].size();
      vector<vector<int>> visited(n, vector<int>(m, 0));
      int cnt = 0;
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (!visited[i][j] && grid[i][j] == 'L') {
            cnt = cnt + 1;
            dfs(i, j, grid, visited);
          }
        }
      }
      return cnt;
    }
    void dfs(int i, int j, vector<vector<char>> &grid,
             vector<vector<int>> &visited) {
      int n = grid.size();
      int m = grid[0].size();
      if (i < 0 || i >= n || j < 0 || j >= m || visited[i][j] ||
          grid[i][j] == 'W') {
        return;
      }
      visited[i][j] = 1;
      dfs(i + 1, j, grid, visited);
      dfs(i - 1, j, grid, visited);
      dfs(i, j + 1, grid, visited);
      dfs(i, j - 1, grid, visited);
      dfs(i - 1, j - 1, grid, visited);
      dfs(i + 1, j + 1, grid, visited);
      dfs(i + 1, j - 1, grid, visited);
      dfs( i - 1 , j + 1 , grid , visited);
    }
};