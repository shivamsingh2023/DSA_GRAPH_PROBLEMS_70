class Solution {
  public:
    vector<int> shortestPath(int V, vector<vector<int>> &edges, int src) {
        
        vector<vector<int>>adj(V);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        queue<pair<int,int>>q;
        vector<int>dist(V,INT_MAX);
        
        q.push({src,0});
        dist[src]=0;
        
        while(!q.empty()){
            int node=q.front().first;
            int d=q.front().second;
            q.pop();
            
            
            
            for(auto it:adj[node]){
                if(dist[it]>d+1){
                    dist[it]=d+1;
                    q.push({it,dist[it]});
                }
            }
        }
        for(int i=0;i<V;i++){
            if(dist[i]==INT_MAX){
                dist[i]=-1;
            }
        }
        
        return dist;
    }
};
