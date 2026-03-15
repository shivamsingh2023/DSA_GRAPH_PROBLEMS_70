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
            if(parent[node]==node){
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
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        unordered_map<string,int>mpp;
        int n=accounts.size();

        DisjointSet ds(n);

        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                string temp=accounts[i][j];

                if(!mpp.count(temp)){
                    mpp[temp]=i;
                }else{
                    ds.unionBySize(mpp[temp],i);
                }
            }
        }
        
        vector<vector<string>>list;
        for(auto it:mpp){
            string temp=it.first;
            int node=it.second;

            int par=ds.findPar(node);

            list[par].push_back(temp);
        }

        vector<vector<string>>res;
        for(int i=0;i<n;i++){
            if(list[i].empty()){
                continue;
            }
            sort(list[i].begin(),list[i].end());
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            for(int j=0;j<list[i].size();j++){
                string temp1=list[i][j];
                temp.push_back(temp1);
            }

            res.push_back(temp);
        }

        return res;


    }
};