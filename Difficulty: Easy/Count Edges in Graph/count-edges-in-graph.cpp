class Solution {
  public:
    int countEdges(vector<vector<int>> &adj) {
        int cnt = 0;
        int n = adj.size();
        for(int i = 0 ; i < n ; i++){
            cnt += adj[i].size();
        }
        return cnt/2;
    }
};