class Solution {
public:
    int shortestPathLength(vector<vector<int>>& graph) {

        int n = graph.size();
        int finalMask = (1 << n) - 1;

        queue<pair<int,int>> q;
        vector<vector<bool>> vis(n, vector<bool>(1<<n,false));

        for(int i=0;i<n;i++){
            int mask = (1<<i);
            q.push({i,mask});
            vis[i][mask] = true;
        }

        int steps = 0;

        while(!q.empty()){

            int sz = q.size();

            while(sz--){

                auto [node,mask] = q.front();
                q.pop();

                if(mask == finalMask)
                    return steps;

                for(auto nei : graph[node]){

                    int nextMask = mask | (1<<nei);

                    if(!vis[nei][nextMask]){
                        vis[nei][nextMask] = true;
                        q.push({nei,nextMask});
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};