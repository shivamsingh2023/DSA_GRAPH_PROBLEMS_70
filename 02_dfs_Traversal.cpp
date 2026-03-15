class Solution {
  public:
  
    void dfs(int node,vector<vector<int>>& adj,vector<bool>&vis,vector<int>&ans){
        ans.push_back(node);
        vis[node]=true;
        for(auto it:adj[node]){
            if(!vis[it]){
                dfs(it,adj,vis,ans);
            }
        }
    }
    vector<int> dfs(vector<vector<int>>& adj) {
        int V=adj.size();
        vector<bool>vis(V,0);
        vector<int>ans;
        dfs(0,adj,vis,ans);
        return ans;
        
    }
};