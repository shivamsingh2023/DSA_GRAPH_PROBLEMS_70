class DisjointSet {
public:
    vector<int> parent, rank;

    DisjointSet(int n){
        parent.resize(n+1);
        rank.resize(n+1,0);

        for(int i=0;i<=n;i++)
            parent[i]=i;
    }

    int findUPar(int node){
        if(node==parent[node])
            return node;

        return parent[node]=findUPar(parent[node]); // path compression
    }

    void unionByRank(int u,int v){

        int pu=findUPar(u);
        int pv=findUPar(v);

        if(pu==pv) return;

        if(rank[pu] < rank[pv]){
            parent[pu]=pv;
        }
        else if(rank[pv] < rank[pu]){
            parent[pv]=pu;
        }
        else{
            parent[pv]=pu;
            rank[pu]++;
        }
    }
};