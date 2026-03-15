#include<bits/stdc++.h>
using namespace std;
 
long long Score(int n, int m,
    vector<vector<int>>& edges,
    vector<vector<int>>& adj)
{
    const long long NEG_INF = -1e18;
    vector<long long> dist(n+1, NEG_INF);
    dist[1] = 0;
 
    
    for(int i = 1; i <= n-1; i++){
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            int wt = it[2];
 
            if(dist[u] != NEG_INF && dist[v] < dist[u] + wt){
                dist[v] = dist[u] + wt;
            }
        }
    }
 
    
    vector<bool> cycle(n+1, false);
    for(auto it : edges){
        int u = it[0];
        int v = it[1];
        int wt = it[2];
 
        if(dist[u] != NEG_INF && dist[v] < dist[u] + wt){
            cycle[v] = true;
        }
    }
 
 
    queue<int> q;
    vector<bool> vis(n+1, false);
 
    q.push(n);
    vis[n]=1;
    while(!q.empty()){
        int node=q.front();
        q.pop();
 
        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it]=true;
                q.push(it);
            }
        }
 
    }
 
    for(int i=0;i<=n;i++){
        if(vis[i]==1 && cycle[i]==1){
            return -1;
        }
    }
    
 
    return dist[n];
  
}
 
int main(){
    int n, m;
    cin >> n >> m;
 
    vector<vector<int>> adj(n+1);
    vector<vector<int>> edges;
 
    for(int i = 0; i < m; i++){
        int a, b, wt;
        cin >> a >> b >> wt;
 
        edges.push_back({a, b, wt});
        adj[b].push_back(a);
    }
 
    cout << Score(n, m, edges, adj);
}