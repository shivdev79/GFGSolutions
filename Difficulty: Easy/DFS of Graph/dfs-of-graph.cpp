class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        vector<int> vis(adj.size(), 0);
        vector <int> ls;
        int start = 0;
        dfs(start , adj , ls , vis);
        return ls;
        
    }
    void dfs(int node , vector<vector<int>>& adj , vector <int> &ls , vector <int> &vis){
        vis[node] = 1;
        ls.push_back(node);
        for(auto it : adj[node]){
            if(!vis[it]){
                dfs(it , adj , ls , vis);
            }
        }
    }
};