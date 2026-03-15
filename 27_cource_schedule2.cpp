class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int V=numCourses;
        vector<int>ind(V,0);
        vector<vector<int>>adj(V);
        for(auto it:prerequisites){
            int u=it[0];
            int v=it[1];

            adj[v].push_back(u);
            ind[u]++;
        }
        vector<bool>vis(V,0);
        queue<int>q;

        for(int i=0;i<V;i++){
            if(ind[i]==0){
                q.push(i);
                vis[i]=1;
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int node=q.front();
            ans.push_back(node);
            q.pop();

            for(auto it:adj[node]){
                if(!vis[it]){
                ind[it]--;
                if(ind[it]==0){
                    q.push(it);
                    vis[it]=1;
                }

                }

            }
        }
        if(ans.size()!=V){
            return {};
        }
        return ans;
    }
};