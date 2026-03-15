class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        
        vector<vector<pair<int,int>>>adj(V);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        
        vector<int>dist(V,INT_MAX);
        dist[src]=0;
        set<pair<int,int>>st;
        st.insert({0,src});
        
        while(!st.empty()){
            auto itt=(*st.begin());
            int node=itt.second;
            int wt=itt.first;
            
            st.erase(itt);
            
            for(auto it:adj[node]){
                int adj_node=it.first;
                int adj_wt=it.second;
                
                if(dist[adj_node]>wt+adj_wt){
                    
                    if(dist[adj_node]!=INT_MAX){
                    st.erase({dist[adj_node],adj_node});
                   }
                
                   dist[adj_node]=wt+adj_wt;
                   st.insert({dist[adj_node],adj_node});
                    
                }
                

                    
                
            }
            
            
        }
        return dist;

        
        
    }
};