class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V=isConnected.size();
        vector<bool>vis(V,false);

        int n=isConnected.size();

        vector<vector<int>>adj(V);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        int count=0;

        for(int i=0;i<V;i++){
            if(!vis[i]){
                count++;
                queue<int>q;
                q.push(i);

                while(!q.empty()){
                    int node=q.front();
                    q.pop();

                    for(auto it:adj[node]){
                        if(!vis[it]){
                            vis[it]=1;
                            q.push(it);
                        }
                    }

                }
            }
        }
        return count;
    }
};