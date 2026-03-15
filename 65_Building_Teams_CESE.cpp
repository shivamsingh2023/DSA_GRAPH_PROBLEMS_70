#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
 
    vector<int>color(n+1,-1);
    vector<bool>vis(n+1,0);
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            vis[i]=1;
            color[i]=0;
            queue<int>q;
            q.push(i);
            while(!q.empty()){
                int node=q.front();
                q.pop();
 
                for(auto it:adj[node]){
                    if(!vis[it]){
                        vis[it]=1;
                        color[it]=1-color[node];
                        q.push(it);
                    }else if(color[it]==color[node]){
                        cout<<"IMPOSSIBLE";
                        return 0;
                    }
                }
            }
        }
    }
 
    for(int i=1;i<=n;i++){
        if(color[i]==0){
            cout<<1<<" ";
        }else{
            cout<<2<<" ";
        }
 
    }
}