class Solution {
public:
    bool dfs(int node,vector<vector<int>>&adj,vector<bool>&vis,vector<bool>&pathvis){
        vis[node]=true;
        pathvis[node]=true;

        for(auto it:adj[node]){
            if(!vis[it]){
                if(dfs(it,adj,vis,pathvis)){
                    return true;
                }
            }else if(pathvis[it]){
                return true;

            }
        }
        pathvis[node]=false;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<bool>vis(numCourses,false);
        vector<bool>pathvis(numCourses,false);

        vector<vector<int>>adj(numCourses);

        for(auto it:prerequisites){
            int u=it[0];
            int v=it[1];

            adj[u].push_back(v);

        }

        for(int i=0;i<numCourses;i++){
            if(!vis[i]){
                if(dfs(i,adj,vis,pathvis)){
                    return false;
                }
            }
        }

        return true;

        
    }
};