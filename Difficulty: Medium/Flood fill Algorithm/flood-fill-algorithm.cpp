class Solution {
  public:
    vector<vector<int>> floodFill(vector<vector<int>> &image, int sr, int sc,
                                  int newColor) {

      int n = image.size();
      int m = image[0].size();
      int iniColor = image[sr][sc];
      vector<vector<int>> ans = image;
      vector<vector<int>> vis(n, vector<int>(m, 0));
      dfs(sr, sc, iniColor, newColor, ans, vis);
      return ans;
    }
    void dfs(int i, int j, int iniColor, int newColor, vector<vector<int>> &ans,
             vector<vector<int>> &vis) {
     
      int n = ans.size();
      int m = ans[0].size();
      if (i < 0 || i >= n || j < 0 || j >= m ||
          ans[i][j] == newColor || ans[i][j] != iniColor) {
        return;
      }
      ans[i][j] = newColor;
      dfs(i, j + 1, iniColor, newColor, ans, vis);
      dfs(i - 1, j, iniColor, newColor, ans, vis);
      dfs(i + 1, j, iniColor, newColor, ans, vis);
      dfs(i, j - 1, iniColor, newColor, ans, vis);
    }
};