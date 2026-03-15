class Solution {
public:
    vector<bool> checkIfPrerequisite(int n, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);
        
        for(auto &p:prerequisites){
            adj[p[0]].push_back(p[1]);
            indegree[p[1]]++;
        }
        
        queue<int> q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0) q.push(i);
        }

        vector<unordered_set<int>> pre(n);

        while(!q.empty()){
            int node=q.front();
            q.pop();

            for(auto next:adj[node]){

                pre[next].insert(node);

                for(auto x:pre[node])
                    pre[next].insert(x);

                indegree[next]--;

                if(indegree[next]==0)
                    q.push(next);
            }
        }

        vector<bool> ans;

        for(auto &q:queries){
            ans.push_back(pre[q[1]].count(q[0]));
        }

        return ans;
    }
};