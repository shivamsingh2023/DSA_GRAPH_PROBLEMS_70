class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>dist(n,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j){
                    dist[i][j]=0;
                }
            }
        }
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];

            dist[u][v]=wt;
            dist[v][u]=wt;
        }
        
        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(dist[i][k]!=INT_MAX && dist[k][j]!=INT_MAX){
                        dist[i][j]=min(dist[i][j],(dist[i][k]+dist[k][j]));
                    }
                }
            }
        }
        
        int ans=-1;
        int mincount=INT_MAX;
        for(int i=0;i<n;i++){
            int count=0;
            for(int j=0;j<n;j++){
                if(dist[i][j]!=INT_MAX && dist[i][j]<=distanceThreshold){
                    count++;

                }
            }
            if(count <= mincount){
                mincount = count;
                ans = i;
            }

            
        }
        return ans;


    }
};