#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>edges;
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        edges.push_back({u,v});
    }
    vector<vector<int>>adj(n+1);
    for(auto it:edges){
        int u=it.first;
        int v=it.second;
 
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<bool>vis(n+1,0);
    queue<int>q;
    q.push(1);
    vis[1]=1;
 
    vector<int>parent(n+1,0);
    while(!q.empty()){
        int node=q.front();
        q.pop();
        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it]=1;
                parent[it]=node;
                q.push(it);
            }
        }
    }
    if(!vis[n]){
        cout<<"IMPOSSIBLE";
        return 0;
    }
 
    int node=n;
    vector<int>ans;
    while(node!=1){
        ans.push_back(node);
        node=parent[node];
    }
    ans.push_back(1);
    reverse(ans.begin(),ans.end());
    cout<<ans.size();
    cout<<endl;
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
 
}