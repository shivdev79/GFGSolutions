class Solution {
  public:
    vector<vector<int>> nearest(vector<vector<int>> &grid) {
      int n = grid.size();
      int m = grid[0].size();
      vector<vector<int>> res(n, vector<int>(m, -1));
      queue<pair<int, int>> q;
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[i][j] == 1) {
             res[i][j] = 0;
            q.push({i, j});
          }
        }
      }
      vector<int> drow = {-1, 0, 1, 0};
      vector<int> dcol = {0, 1, 0 , -1};
      while (!q.empty()) {
        pair<int, int> p = q.front();

        int r = p.first;
        int c = p.second;
        q.pop();
        for (int i = 0; i < 4; i++) {
          int nrow = r + drow[i];
          int ncol = c + dcol[i];
          if (nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
              res[nrow][ncol] == -1) {
            res[nrow][ncol] = 1 + res[r][c];
            q.push({nrow, ncol});
          }
        }
      }
      return res;
    }
};