class Solution {
public:

    void dfs(int row,int col,vector<vector<int>>&vis,vector<vector<int>>&grid){

        vis[row][col] = 1;

        int drow[4]={-1,0,1,0};
        int dcol[4]={0,1,0,-1};

        int n=grid.size();
        int m=grid[0].size();

        for(int i=0;i<4;i++){

            int nrow=row+drow[i];
            int ncol=col+dcol[i];

            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m &&
               !vis[nrow][ncol] &&
               grid[nrow][ncol] >= grid[row][col]){

                dfs(nrow,ncol,vis,grid);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {

        int n=heights.size();
        int m=heights[0].size();

        vector<vector<int>> pac(n,vector<int>(m,0));
        vector<vector<int>> atl(n,vector<int>(m,0));

        for(int i=0;i<n;i++){
            dfs(i,0,pac,heights);
            dfs(i,m-1,atl,heights);
        }

        for(int j=0;j<m;j++){
            dfs(0,j,pac,heights);
            dfs(n-1,j,atl,heights);
        }

        vector<vector<int>> ans;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pac[i][j] && atl[i][j]){
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }
};