class Solution {
public:
    int minNumberOfSemesters(int n, vector<vector<int>>& relations, int k) {
        vector<vector<int>>adj(n+1);
        vector<int>indeg(n+1,0);
        for(auto it:relations){
            int u=it[0];
            int v=it[1];

            adj[u].push_back(v);
            indeg[v]++;
        }

        queue<int>q;
        for(int i=1;i<=n;i++){
            if(indeg[i]==0){
                q.push(i);
            }
        }

        int count=0;

        while(!q.empty()){
            int sz=min(k,int(q.size()));
            vector<int>temp;
            for(int i=0;i<sz;i++){
                int node=q.front();
                q.pop();
                temp.push_back(node);

            }

            for(auto node:temp){
                for(auto it:adj[node]){
                    indeg[it]--;
                    if(indeg[it]==0){
                        q.push(it);
                    }
                }
            }
            count++;
        }
        return count;
    }
};