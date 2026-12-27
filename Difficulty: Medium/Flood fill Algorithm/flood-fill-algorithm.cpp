class Solution {
  public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int newColor) {
        int n = image.size();
        int m = image[0].size();
        int iniColor = image[sr][sc];
        vector<vector<int>> ans = image;
        dfs(sr , sc , iniColor , newColor , image , ans);
        return ans;
    }
    void dfs(int i , int j , int iniColor , int newColor , vector<vector<int>>& image  , vector<vector<int>> &ans){
        int n = image.size();
        int m = image[0].size();
        if( i  < 0 || j < 0 ||  i  >= n || j >= m || ans[i][j] == newColor || ans[i][j] != iniColor){
            return ;
        }
        ans[i][j] = newColor ; 
        dfs(i + 1 , j , iniColor , newColor , image , ans);
        dfs( i , j + 1 , iniColor , newColor , image  , ans);
        dfs( i -1 , j , iniColor , newColor , image , ans);
        dfs( i , j - 1 , iniColor , newColor , image , ans);
    }
};