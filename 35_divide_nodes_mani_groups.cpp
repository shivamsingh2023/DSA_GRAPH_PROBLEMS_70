class Solution {
public:
    int bfs(int start, vector<vector<int>>& adj, int n) {
        queue<int> q;
        vector<int> dist(n + 1, -1);
        q.push(start);
        dist[start] = 1;
        int depth = 1;

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            for (auto it : adj[node]) {
                if (dist[it] == -1) {
                    dist[it] = dist[node] + 1;
                    depth = max(depth, dist[it]);
                    q.push(it);
                }
            }
        }
        return depth;
    }

    int magnificentSets(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n + 1);
        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        // 1. Bipartite check & Component Grouping
        vector<int> color(n + 1, -1);
        vector<vector<int>> components;
        for (int i = 1; i <= n; i++) {
            if (color[i] == -1) {
                vector<int> component;
                queue<int> q;
                q.push(i);
                color[i] = 0;
                while (!q.empty()) {
                    int node = q.front();
                    q.pop();
                    component.push_back(node);
                    for (auto it : adj[node]) {
                        if (color[it] == -1) {
                            color[it] = 1 - color[node];
                            q.push(it);
                        } else if (color[it] == color[node]) return -1;
                    }
                }
                components.push_back(component);
            }
        }

        // 2. Sum the max BFS depth of each component
        int totalMagnificentSets = 0;
        for (auto& comp : components) {
            int maxDepthInComp = 0;
            for (int node : comp) {
                maxDepthInComp = max(maxDepthInComp, bfs(node, adj, n));
            }
            totalMagnificentSets += maxDepthInComp;
        }

        return totalMagnificentSets;
    }
};