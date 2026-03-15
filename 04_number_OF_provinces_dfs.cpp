class Solution {
public:
    void dfs(int node,vector<bool>&vis,vector<vector<int>>&adj){
        vis[node]=true;
        for(auto it:adj[node]){
            if(!vis[it]){
                dfs(it,vis,adj);
            }
            
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V=isConnected.size();
        vector<vector<int>>adj(V);

        for(int i=0;i<V;i++){
            for(int j=i+1;j<V;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        vector<bool>vis(V,0);
        int count=0;
        for(int i=0;i<V;i++){
            if(!vis[i]){
                dfs(i,vis,adj);
                count++;
            }
            

        }
        return count;

        
    }
};