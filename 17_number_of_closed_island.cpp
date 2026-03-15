class Solution {
public:
    void  dfs(int row,int col,vector<vector<int>>&vis,vector<vector<int>>&grid){
        vis[row][col]=1;
        
        int drow[4]={-1,0,1,0};
        int dcol[4]={0,1,0,-1};

        int n=grid.size();
        int m=grid[0].size();

        for(int i=0;i<4;i++){
            int nrow=row+drow[i];
            int ncol=col+dcol[i];

            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis[nrow][ncol] && grid[nrow][ncol]==0){
                dfs(nrow,ncol,vis,grid);
            }
        }
    }
    int closedIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            if(grid[i][0]==0 && !vis[i][0]){
                dfs(i,0,vis,grid);
            }

            if(grid[i][m-1]==0 && !vis[i][m-1]){
                dfs(i,m-1,vis,grid);
            }
        }

        for(int j=0;j<m;j++){
            if(grid[0][j]==0 && !vis[0][j]){
                dfs(0,j,vis,grid);
            }

            if(grid[n-1][j]==0 && !vis[n-1][j]){
                dfs(n-1,j,vis,grid);
            }
        }

        int count=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0 && !vis[i][j]){
                    count++;
                    dfs(i,j,vis,grid);
                }
            }
        }
        return count;
    }
};