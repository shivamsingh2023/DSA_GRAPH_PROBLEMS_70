class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        vector<int>ans;
        int V=adj.size();
        
        queue<int>q;
        q.push(0);
        vector<bool>vis(V,0);
        vis[0]=true;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            
            for(auto it:adj[node]){
                if(!vis[it]){
                    vis[it]=true;
                    q.push(it);
                }
                
            }
        }
        return ans;
        
    }
};