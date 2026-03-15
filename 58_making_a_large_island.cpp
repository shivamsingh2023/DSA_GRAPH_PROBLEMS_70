class Solution {
public:
    class DisjointSet{
        public:
        vector<int>parent,size;

        DisjointSet(int n){
            parent.resize(n);
            size.resize(n,1);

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
                size[pv]+=size[pu];
                parent[pu]=pv;
            }else{
                size[pu]+=size[pv];
                parent[pv]=pu;
            }
        }

    };
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        DisjointSet ds(n*n);
        int drow[]={-1,0,1,0};
        int dcol[]={0,1,0,-1};
        for(int row=0;row<n;row++){
            for(int col=0;col<n;col++){
                if(grid[row][col]==1){
                    for(int i=0;i<4;i++){
                        int nrow=row+drow[i];
                        int ncol=col+dcol[i];

                        if(nrow>=0 && ncol>=0 && nrow<n && ncol<n && grid[nrow][ncol]==1 ){
                            int node=row*n+col;
                            int adj=nrow*n+ncol;

                            if(ds.findPar(node)!=ds.findPar(adj)){
                                ds.unionBySize(node,adj);
                            }
                        }
                    }

                }

            }
        }
        int ans=0;
        for(int i=0;i<n*n;i++){
            if(ds.findPar(i)==i){
                ans=max(ans,ds.size[i]);
            }
        }
        

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    unordered_set<int> st;
                    int maxi = 1; 

                for(int k=0;k<4;k++){
                   int nrow = i + drow[k];
                    int ncol = j + dcol[k];
  
                    if(nrow>=0 && ncol>=0 && nrow<n && ncol<n && grid[nrow][ncol]==1){
                    int node = nrow*n + ncol;
                    st.insert(ds.findPar(node));
                    }
                }

                for(auto par : st){
                maxi += ds.size[par];
            }
            ans = max(ans, maxi);
            }
        }
    }

    return ans;
        
    }
};