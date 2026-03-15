class Solution {
  public:
    
    bool dfs(int node,int parent,vector<vector<int>>&adj,vector<bool>&vis){
        vis[node]=true;
        
        for(auto it:adj[node]){
            if(!vis[it]){
                if(dfs(it,node,adj,vis)){
                    return true;
                }
            }
            else if(parent!=it){
                return true;
            }

        }
        return false;
        
    }
    bool isCycle(int V, vector<vector<int>>& edges) {
        vector<vector<int>>adj(V);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
            
        }
        
        
        vector<bool>vis(V,false);
        
        for(int i=0;i<V;i++){
            if(!vis[i]){
                if(dfs(i,-1,adj,vis)){
                    return true;
                }
                
            }
        }
        return false;
    }
};