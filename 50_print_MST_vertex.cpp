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
            pair<int,pair<int,int>>,
            vector<pair<int,pair<int,int>>>,
            greater<pair<int,pair<int,int>>>
        > pq;
        
        vector<bool> vis(V,false);
        vector<int> parent(V,-1);
        
        pq.push({0,{0,-1}}); // {weight,{node,parent}}
        
        int cost = 0;
        
        while(!pq.empty()){
            
            int wt = pq.top().first;
            int node = pq.top().second.first;
            int par = pq.top().second.second;
            pq.pop();
            
            if(vis[node]) continue;
            
            vis[node] = true;
            parent[node] = par;
            cost += wt;
            
            for(auto &it : adj[node]){
                
                int adjNode = it.first;
                int edgeWt = it.second;
                
                if(!vis[adjNode]){
                    pq.push({edgeWt,{adjNode,node}});
                }
            }
        }

        // Print MST edges
        cout<<"Edges in MST:\n";
        for(int i=1;i<V;i++){
            cout<<parent[i]<<" - "<<i<<"\n";
        }

        return cost;
    }
};