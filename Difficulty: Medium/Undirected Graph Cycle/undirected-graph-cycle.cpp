class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> vis(n , 0);
        for(int i = 0 ; i < n ; i++){
            if(!vis[i]){
                if(detectcycle(i , -1 , vis , adj)== true){
                    return true;
                }
            }
        }
        return false;
        
        
    }
    bool detectcycle(int node , int parent , vector<int> &vis ,vector<vector<int>>& adj ){
        vis[node] = 1;
        for(auto it : adj[node]){
            if(!vis[it]){
                if(detectcycle(it , node , vis , adj)== true){
                    return true;
                }
            }
            else if( it != parent){
                return true;
            }
        }
        return false;
    }
};