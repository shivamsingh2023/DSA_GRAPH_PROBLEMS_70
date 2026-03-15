class Solution {
public:
    void dfs(int row,int col,vector<vector<int>>&grid,vector<vector<bool>>&vis){
        vis[row][col]=true;

        int n=grid.size();
        int m=grid[0].size();

        int drow[]={-1,0,1,0};
        int dcol[]={0,1,0,-1};

        for(int i=0;i<4;i++){
            int nrow=row+drow[i];
            int ncol=col+dcol[i];

            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis[nrow][ncol] && grid[nrow][ncol]==1){
                dfs(nrow,ncol,grid,vis);
            }
        }
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int j=0;j<m;j++){
            if(grid[0][j]==1){
                dfs(0,j,grid,vis);
            }

            if(grid[n-1][j]==1){
                dfs(n-1,j,grid,vis);
            }
        }

        for(int i=0;i<n;i++){
            if(grid[i][0]==1){
                dfs(i,0,grid,vis);
            }

            if(grid[i][m-1]==1){
                dfs(i,m-1,grid,vis);
            }
        }

        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    count++;
                }
            }
        }

        return count;
    }
};