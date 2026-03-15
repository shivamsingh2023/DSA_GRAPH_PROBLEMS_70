class Solution {
public:
    
    class DisjointSet{
        vector<int>parent,size;

        public:
        DisjointSet (int n){
            parent.resize(n);
            size.resize(n,1);
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }

        int findPar(int node){
            if(parent[node]==node){
                return node;
            }
            return parent[node]=findPar(parent[node]);
        }

        void unionBySize(int u,int v){
            int pu=findPar(u);
            int pv=findPar(v);

            if(pu==pv){
                return ;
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
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();

        DisjointSet ds(n);

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isConnected[i][j]==1){
                    if(ds.findPar(i)!=ds.findPar(j)){
                        ds.unionBySize(i,j);
                    }
                }
            }
        }

        int ans=0;

        for(int i=0;i<n;i++){
            if(ds.findPar(i)==i){
                ans++;
            }
        }

        return ans;
        
    }
};