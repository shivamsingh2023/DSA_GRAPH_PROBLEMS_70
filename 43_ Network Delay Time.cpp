class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto it:times){
            adj[it[0]].push_back({it[1],it[2]});
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
        q.push({0,k});
        vector<int>dist(n+1,INT_MAX);
        dist[k]=0;
        while(!q.empty()){
            int node=q.top().second;
            int wt=q.top().first;
            q.pop();

            for(auto it:adj[node]){
                int adj_node=it.first;
                int adj_wt=it.second;

                if(dist[adj_node]>wt+adj_wt){
                    dist[adj_node]=wt+adj_wt;
                    q.push({dist[adj_node],adj_node});
                }
            }
        }
        int maxi=0;

        for(int i=1;i<=n;i++){
            if(dist[i]==INT_MAX){
                return -1;
            }
            maxi=max(maxi,dist[i]);
        }

        return maxi;
    }
};