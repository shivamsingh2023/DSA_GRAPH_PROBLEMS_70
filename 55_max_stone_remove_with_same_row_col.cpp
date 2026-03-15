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

        bool maxsize(int node){
            if(findPar(node)==node){
                if(size[node]>1){
                    return true;
                }
            }
            return false;
        }

    };
    int removeStones(vector<vector<int>>& stones) {
        int maxrow=0;
        int maxcol=0;
        for(auto it:stones){
            maxrow=max(maxrow,it[0]);
            maxcol=max(maxcol,it[1]);
        }
        int n=maxrow+maxcol+2;
  
        DisjointSet ds(n);

        for(auto it:stones){
            int rownode=it[0];
            int colnode=maxrow+it[1]+1;
            
            ds.unionBySize(rownode,colnode);
            
        }

        int count=0;
        for(int i=0;i<n;i++){
            if(ds.findPar(i)==i && ds.maxsize(i)){
                count++;
            }
        }

        return stones.size()-count;
    }
};