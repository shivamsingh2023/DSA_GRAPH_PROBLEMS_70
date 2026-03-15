class Solution {
public:
    bool dfs(int node,int color,vector<int>&colors,vector<vector<int>>&adj){
        colors[node]=color;
        for(auto it:adj[node]){
            if(colors[it]==-1){
                if(!dfs(it,1-color,colors,adj)){
                    return false;
                }
            }else if(colors[it]==color){
                return false;
            }
        }
        return true;
        
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>>adj(n+1);
        for(auto it:dislikes){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>colors(n+1,-1);

        for(int i=1;i<=n;i++){
            if(colors[i]==-1){
                int color=0;
                if(dfs(i,color,colors,adj)==false){
                    return false;
                }
            }
        }

        return true;

    }
};