// User function Template for C++
class Solution {
  public:
  
    bool dfs(int node,vector<vector<int>>&adj,vector<bool>&vis,vector<bool>&pathvis,stack<int>&st){
        vis[node]=true;
        pathvis[node]=true;
        
        for(auto it:adj[node]){
            if(!vis[it]){
                if(dfs(it,adj,vis,pathvis,st)){
                    return true;
                }
                
            }else if(pathvis[it]){
                return false;
            }
        }
        
        pathvis[node]=false;
        st.push(node);
        return false;
    }
    vector<int> shortestPath(int V, int E, vector<vector<int>>& edges) {
        
        vector<vector<int>>adj(V);
        vector<vector<pair<int,int>>>graph(V);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            
            adj[u].push_back(v);
            int w=it[2];
            graph[u].push_back({v,w});
        }
        
        vector<bool>vis(V,false);
        vector<bool>pathvis(V,false);
        stack<int>st;
        for(int i=0;i<V;i++){
            if(!vis[i]){
                dfs(i,adj,vis,pathvis,st);
            }
        }
        
        vector<int>dist(V,INT_MAX);
        dist[0]=0;
        
        while(!st.empty()){
            int node=st.top();
            st.pop();
            
            if(dist[node]==INT_MAX){
                continue;
            }
            for(auto it:graph[node]){
                int w=it.first;
                int wt=it.second;
                
                if(dist[w]>wt+dist[node]){
                    dist[w]=wt+dist[node];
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
