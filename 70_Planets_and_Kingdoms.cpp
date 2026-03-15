
#include<bits/stdc++.h>
using namespace std;
 
 
void dfs1(int node,vector<bool>&vis,vector<vector<int>>&adj,stack<int>&st){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs1(it,vis,adj,st);
        }
    }
 
    st.push(node);
}
 
void dfs2(int node,vector<bool>&vis,vector<vector<int>>&adj,int k,vector<int>&res){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs2(it,vis,adj,k,res);
        }
    }
    res[node]=k;
}
 
int main(){
    int n,m;
    cin>>n>>m;
 
    vector<vector<int>>adj(n+1),rev(n+1);
 
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
 
        adj[a].push_back(b);
        rev[b].push_back(a);
    }
    stack<int>st;
    vector<bool>vis(n+1,0);
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfs1(i,vis,adj,st);
        }
 
    }
    int k=0;
    vector<bool>vis2(n+1,0);
    int count=0;
    vector<int>res(n+1);
    while(!st.empty()){
        int node=st.top();
        st.pop();
 
        if(!vis2[node]){
            count++;
            dfs2(node,vis2,rev,k+1,res);
            k++;
        }
        
 
    }
 
    cout<<count;
    cout<<endl;
    for(int i=1;i<res.size();i++){
        cout<<res[i]<<" ";
    }
}
 
