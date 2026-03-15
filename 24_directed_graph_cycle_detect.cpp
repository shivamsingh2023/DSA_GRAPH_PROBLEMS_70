class Solution {
  public:
  
  bool dfs(int node,vector<bool>&vis,vector<bool>&pathvis,vector<vector<int>>&adj){
      vis[node]=true;
      pathvis[node]=true;
      
      for(auto it:adj[node]){
          if(!vis[it]){
              if(dfs(it,vis,pathvis,adj)){
                  return true;
              }
          }else if(pathvis[it]){
              return true;
          }
      }
      pathvis[node]=false;
      return false;
  }
    
    bool isCyclic(int V, vector<vector<int>> &edges) {
        
        vector<vector<int>>adj(V);
        
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            
            adj[u].push_back(v);
        }
        
        vector<bool>vis(V,false);
        vector<bool>pathvis(V,false);
        
        for(int i=0;i<V;i++){
            if(!vis[i]){
                if(dfs(i,vis,pathvis,adj)){
                    return true;
                }
            }
            
        }
        
        return false;
        

        
        
    }
};