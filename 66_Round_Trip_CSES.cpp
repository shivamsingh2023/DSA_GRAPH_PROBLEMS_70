#include<bits/stdc++.h>
using namespace std;
 
bool dfs(int node,vector<bool>&vis,vector<vector<int>>&adj,vector<int>&parent,int &start_cycle,int &end_cycle){
    vis[node]=1;
 
    for(auto it:adj[node]){
        if(!vis[it]){
            parent[it]=node;
            if(dfs(it,vis,adj,parent,start_cycle,end_cycle)){
                return true;
            }
        }
        else if(it!=parent[node]){
            start_cycle=it;
            end_cycle=node;
            return true;
        }
    }
    return false;
}
 
int main(){
    int n,m;
    cin>>n>>m;
 
    vector<pair<int,int>>edges;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        edges.push_back({u,v});
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
 
    vector<int>parent(n+1,0);
    vector<bool>vis(n+1,0);
 
    int start_cycle=-1;
    int end_cycle=-1;
 
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            if(dfs(i,vis,adj,parent,start_cycle,end_cycle)){
                break;
            }
        }
    }
 
    if(start_cycle==-1){
        cout<<"IMPOSSIBLE";
        return 0;
    }
 
    vector<int>res;
    res.push_back(start_cycle);
 
    int node=end_cycle;
    while(node!=start_cycle){
        res.push_back(node);
        node=parent[node];
    }
 
    res.push_back(start_cycle);
 
    reverse(res.begin(),res.end());
 
    cout<<res.size();
    cout<<endl;
 
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
 
}
 
    
 
 
    
