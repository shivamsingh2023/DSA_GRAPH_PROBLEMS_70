// User function Template for C++
class Solution {
  public:
  
    class DisjointSet{
      
      vector<int>parent,size;
      
      public:
      
      DisjointSet(int n){
          size.resize(n,1);
          parent.resize(n);
          
          for(int i=0;i<n;i++){
              parent[i]=i;
          }
      }
      
      int findPar(int node){
          if(node==parent[node]){
              return node;
          }
          return parent[node]=findPar(parent[node]);
      }
      
      void unionBySize(int u,int v){
          int pu=findPar(u);
          int pv=findPar(v);
          
          if(pu==pv){
              return;
          }
          
          if(size[pu]<size[pv]){
              parent[pu]=pv;
              size[pv]+=size[pu];
          }
          else{
              parent[pv]=pu;
              size[pu]+=size[pv];
          }
      }
    };
    vector<int> numOfIslands(int n, int m, vector<vector<int>> &operators) {
        // code here
        vector<vector<bool>>vis(n,vector<bool>(m,0));
        
        int count=0;
        vector<int>res;
        
        DisjointSet ds(n*m);
        
        int drow[]={-1,0,1,0};
        int dcol[]={0,1,0,-1};
        
        
        for(auto it:operators){
            int row=it[0];
            int col=it[1];
            
            if(vis[row][col]==1){
                res.push_back(count);
                continue;
            }
            
            
            count++;
            vis[row][col]=1;
            
            for(int i=0;i<4;i++){
                int nrow=row+drow[i];
                int ncol=col+dcol[i];
                
                if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && vis[nrow][ncol]==1){
                    int node=row*m+col;
                    int adj=nrow*m+ncol;
                    if(ds.findPar(node)!=ds.findPar(adj)){
                        count--;
                        ds.unionBySize(node,adj);
                    }
                }
            }
            res.push_back(count);
            
            
        }
        return res;
    }
};
