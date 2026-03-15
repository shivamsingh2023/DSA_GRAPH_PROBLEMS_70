class Solution {
  public:
    bool isCyclic(int V, vector<vector<int>> &edges) {
        
        vector<vector<int>>adj(V);
        vector<int>ind(V,0);
        
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            
            adj[u].push_back(v);
            
            ind[v]++;
        }
        
        queue<int>q;
        for(int i=0;i<V;i++){
            if(ind[i]==0){
                q.push(i);
            }
        }
        int count=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            count++;
            
            for(auto it:adj[node]){
                ind[it]--;
                if(ind[it]==0){
                    q.push(it);
                }
            }
        }
        
        if(count==V){
            return false;
        }
        
        return true;
        
    }
};