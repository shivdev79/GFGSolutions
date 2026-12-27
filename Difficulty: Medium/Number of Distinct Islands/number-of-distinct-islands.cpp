class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& grid,
             vector<vector<int>>& visited,
             vector<pair<int,int>>& shape,
             int basei, int basej) {

        int n = grid.size();
        int m = grid[0].size();

        if (i < 0 || j < 0 || i >= n || j >= m ||
            visited[i][j] || grid[i][j] != 'L') {
            return;
        }

        visited[i][j] = 1;

        shape.push_back({i - basei, j - basej});

        dfs(i + 1, j, grid, visited, shape, basei, basej);
        dfs(i - 1, j, grid, visited, shape, basei, basej);
        dfs(i, j + 1, grid, visited, shape, basei, basej);
        dfs(i, j - 1, grid, visited, shape, basei, basej);
    }

    int distinctIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visited(n, vector<int>(m, 0));

        set<vector<pair<int,int>>> st;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] == 'L' && !visited[i][j]) {

                    vector<pair<int,int>> shape;

                    dfs(i, j, grid, visited, shape, i, j);

                    st.insert(shape);
                }
            }
        }

        return st.size();
    }
};