#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n, m;
    cin >> n >> m;
 
    vector<vector<int>> edges;
    for(int i = 0; i < m; i++){
        int a, b, c;
        cin >> a >> b >> c;
        edges.push_back({a, b, c});
    }
 
    vector<long long> dist(n+1, 0);
    vector<int> parent(n+1, -1);
 
    int x = -1;
 
    for(int i = 1; i <= n; i++){
        x = -1;
        for(auto &e : edges){
            int u = e[0];
            int v = e[1];
            int wt = e[2];
 
            if(dist[v] > dist[u] + wt){
                dist[v] = dist[u] + wt;
                parent[v] = u;
                x = v;
            }
        }
    }
 
    if(x == -1){
        cout << "NO";
        return 0;
    }
 
 
    int y = x;
    for(int i = 0; i < n; i++){
        y = parent[y];
    }
 
    
    vector<int> ans;
    int cur = y;
 
    while(true){
        ans.push_back(cur);
        cur = parent[cur];
        if(cur == y) break;
    }
 
    ans.push_back(y);   
    reverse(ans.begin(), ans.end());
 
    cout << "YES\n";
    for(int v : ans){
        cout << v << " ";
    }
}