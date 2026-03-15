class Solution {
public:
    
    class DisjointSet{
        vector<int>parent,size;

        public:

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
    int makeConnected(int n, vector<vector<int>>& connections) {
          DisjointSet ds(n);
        for(auto it:connections){
            int u=it[0];
            int v=it[1];

            if(ds.findPar(u)!=ds.findPar(v)){
                ds.unionBySize(u,v);
            }
        }
        int count=0;

        for(int i=0;i<n;i++){
            if(ds.findPar(i)==i){
                count++;
            }
        }

        int m=connections.size();

        if(n-1>m){
            return -1;
        }

        return count-1;
    }
};