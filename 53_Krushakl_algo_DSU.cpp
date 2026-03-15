class DisjointSet {
public:
    vector<int> parent, size;

    DisjointSet(int n) {
        parent.resize(n);
        size.resize(n,1);

        for(int i=0;i<n;i++)
            parent[i]=i;
    }

    int findUPar(int node){
        if(node==parent[node])
            return node;

        return parent[node]=findUPar(parent[node]); // path compression
    }

    void unionBySize(int u,int v){

        int pu=findUPar(u);
        int pv=findUPar(v);

        if(pu==pv) return;

        if(size[pu] < size[pv]){
            parent[pu]=pv;
            size[pv]+=size[pu];
        }
        else{
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
    }
};

class Solution {
public:
    int spanningTree(int V, vector<vector<int>>& edges) {

        // sort edges by weight
        sort(edges.begin(), edges.end(), [](auto &a, auto &b){
            return a[2] < b[2];
        });

        DisjointSet ds(V);

        int mstWeight = 0;

        for(auto &it : edges){

            int u = it[0];
            int v = it[1];
            int w = it[2];

            if(ds.findUPar(u) != ds.findUPar(v)){

                mstWeight += w;
                ds.unionBySize(u,v);
            }
        }

        return mstWeight;
    }
};