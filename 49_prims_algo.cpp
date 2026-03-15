class Solution {
  public:
    int spanningTree(int V, vector<vector<int>>& edges) {
        
        vector<vector<pair<int,int>>> adj(V);
        
        for(auto &it : edges){
            int u = it[0];
            int v = it[1];
            int w = it[2];
            
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }
        
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;
        
        vector<bool> vis(V,false);
        
        pq.push({0,0}); // {weight,node}
        
        int cost = 0;
        
        while(!pq.empty()){
            
            auto [wt,node] = pq.top();
            pq.pop();
            
            if(vis[node]) continue;
            
            vis[node] = true;
            cost += wt;
            
            for(auto &it : adj[node]){
                
                int adjNode = it.first;
                int edgeWt = it.second;
                
                if(!vis[adjNode])
                    pq.push({edgeWt,adjNode});
            }
        }
        
        return cost;
    }
};