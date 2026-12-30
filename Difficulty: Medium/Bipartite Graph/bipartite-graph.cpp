class Solution {
  public:
  bool check(int start , vector<vector<int>> &adj , vector <int> &color){
      queue <int> q;
      q.push(start);
      while(!q.empty()){
          int node = q.front();
          q.pop();
          for(auto it : adj[node]){
              if(color[it] == -1){
                  color[it] = !color[node];
                  q.push(it);
              }
              else if(color[it] == color[node]){
                  return false;
              }
          }
      }
      return true;
      
  }
    bool isBipartite(vector<vector<int>> &adj) {
        int n = adj.size();
        vector <int> color(n , -1);
        color[0] = 0;
        int start = 0;
        for(int i = 0 ; i < n ; i++){
            if(!color[i]){
                if(check(start , adj , color) == false){
                    return false;
                }
            }
        }
        return true;
    }
};