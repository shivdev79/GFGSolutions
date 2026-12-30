class Solution {
  public:
  bool detectcycle(int node ,vector <int> &vis , vector <int>&pathvis ,vector<vector<int>>& adj , vector <int> &check )
  {
      vis[node] = 1;
      pathvis[node] = 1;
      check[node] = 0;
      for(auto it : adj[node]){
          if(!vis[it]){
              if(detectcycle(it , vis , pathvis , adj ,check) == true){
                  check[node] = 0;
                  return true;
              }
          }
          else if(pathvis[it]){
              check[node] = 0;
              return true;
          }
      }
      check[node] = 1;
      pathvis[node] = 0;
      return false;
  }
    vector<int> safeNodes(vector<vector<int>>& adj) {
        int n = adj.size();
        vector <int> vis(n , 0);
        vector <int> pathvis(n , 0);
        vector <int> check(n , 0);
        vector <int> ans;
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]){
                detectcycle(i , vis , pathvis , adj , check );
            }
        }
        for(int i = 0 ; i < n ; i++){
            if(check[i] == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};