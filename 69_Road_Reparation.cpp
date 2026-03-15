#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n,m;
    cin>>n>>m;
 
    vector<vector<pair<int,int>>>adj(n+1);
 
    for(int i=0;i<m;i++){
        int a,b,c;
        cin>>a>>b>>c;
 
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
 
    }
    int V=n+1;
 
 priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<bool>vis(V,0);
        long long cost=0;
        pq.push({0,1});
        while(!pq.empty()){
            int node=pq.top().second;
            int wt=pq.top().first;
            pq.pop();
            
            if(!vis[node]){
            vis[node]=1;
            
            
            cost+=wt;
            
            for(auto it:adj[node]){
                int adj_node=it.first;
                int cst=it.second;
                
                pq.push({cst,adj_node});
        
            }
                
            }
            
 
            
        }
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                cout<<"IMPOSSIBLE";
                return 0;
            }
        }
        cout<< cost;
    }