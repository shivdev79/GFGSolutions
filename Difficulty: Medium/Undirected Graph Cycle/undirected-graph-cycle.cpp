class Solution {
  public:
  bool detectcycle(int src ,vector<int>& visited , vector<vector<int>> &adj ){
      visited[src] = 1;
      queue <pair <int , int>> q;
      q.push({src , -1});
      while(!q.empty()){
          int node = q.front().first;
          int parent = q.front().second;
          q.pop();
          for(auto it : adj[node]){
              if(!visited[it]){
                  visited[it] = 1;
                  q.push({it , node});
              }
              else if(it != parent){
                  return true;
              }
          }
      }
      return 0;
  }
    bool isCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> visited(n, 0);
        
        for(int i = 0 ; i < n ; i++ ){
            if(!visited[i]){
                if(detectcycle(i , visited , adj) == true){
                    return true;
                }
            }
        }
        return false;
    }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
};