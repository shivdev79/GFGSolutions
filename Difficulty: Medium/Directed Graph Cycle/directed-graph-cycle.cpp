class Solution {
  public:
  bool detectcycle( int node , vector <int> &vis , vector<int> &pathvis , vector<vector<int>> &adj){
      vis[node] = 1;
      pathvis[node] =1;
      for(auto it : adj[node]){
          if(!vis[it]){
              if(detectcycle(it , vis , pathvis , adj) == true) return true;
          }
          else if(pathvis[it]){
              return true;
          }
      }
      pathvis[node] = 0;
      return false;
  }
    bool isCyclic(vector<vector<int>>& adj) {
        int n = adj.size();
        vector <int> vis(n , 0);
        vector <int> pathvis(n, 0);
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]){
                if ( detectcycle(i , vis , pathvis , adj) == true) return true;
            }
        }
        return false;
        
    }
};