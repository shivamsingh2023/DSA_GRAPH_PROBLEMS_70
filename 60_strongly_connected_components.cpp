
void dfs1(int node,vector<vector<int>>&adj,vector<bool>&vis,stack<int>&st){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs1(it,adj,vis,st);
        }
    }
    
    st.push(node);
}

void dfs2(int node,vector<vector<int>>&adj,vector<bool>&vis){
    vis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            dfs2(it,adj,vis);
        }
    }
    

}

class Solution {
  public:
    int kosaraju(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        
        vector<vector<int>>adj1(n);
        vector<vector<int>>rev(n);
        
        for(int i=0;i<n;i++){
            for(int j=0;j<adj[i].size();j++){
                adj1[i].push_back(adj[i][j]);
                rev[adj[i][j]].push_back(i);
            }
        }
        
        vector<bool>vis(n,0);
        stack<int>st;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                dfs1(i,adj1,vis,st);
            }
        }
        
        vector<bool>vis1(n,0);
        int count=0;
        
        while(!st.empty()){
            int node=st.top();
            st.pop();
            if(!vis1[node]){
            count++;
        
            for(auto it:rev[node]){
                if(!vis1[it]){
                    dfs2(it,rev,vis1);
                }
            }
                
            }

            
            
        }
        return count;
        
        
        

    }
};