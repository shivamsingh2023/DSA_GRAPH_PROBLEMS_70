class Solution {
public:
    void dfs(int row,int col, bool check,vector<vector<int>>&grid1,vector<vector<int>>&grid2,vector<vector<int>>&vis){
        vis[row][col]=1;

        int drow[4]={-1,0,1,0};
        int dcol[4]={0,1,0,-1};

        int n=grid1.size();
        int m=grid1[0].size();

        for(int i=0;i<4;i++){
            int nrow=row+drow[i];
            int ncol=col+dcol[i];



            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis[nrow][ncol]){
                if(grid2[nrow][ncol]==0 && grid1[nrow][ncol]==1){
                    check=true;
                    return;
                }

                if(grid2[nrow][ncol]==1 && grid1[nrow][ncol]==1){
                    dfs(nrow,ncol,check,grid1,grid2,vis);
                }




            }
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n=grid2.size();
        int m=grid2[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        int count=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                 bool check=false;
                if(grid2[i][j]==1 && !vis[i][j] && grid1[i][j]==1){
                    dfs(i,j,check,grid1,grid2,vis);
                    if(check!=true){
                        count++;
                    }
                }
            }
        }

        return count;
    }
};