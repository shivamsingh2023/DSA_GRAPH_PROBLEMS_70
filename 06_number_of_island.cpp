class Solution {
public:
    void bfs(int row,int col,vector<vector<char>>&grid,vector<vector<bool>>&vis){

        queue<pair<int,int>>q;
        q.push({row,col});

        int n=grid.size();
        int m=grid[0].size();

        vis[row][col]=true;

        int drow[]={-1,0,1,0};
        int dcol[]={0,1,0,-1};
        
        while(!q.empty()){
            int Orow=q.front().first;
            int Ocol=q.front().second;

            q.pop();

            for(int i=0;i<4;i++){
                int newR=Orow+drow[i];
                int newC=Ocol+dcol[i];

                if(newR>=0 && newC>=0 && newR<n && newC<m && grid[newR][newC]=='1' && !vis[newR][newC]){
                    q.push({newR,newC});
                    vis[newR][newC]=1;
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        
        int count=0;
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    count++;
                    bfs(i,j,grid,vis);
                }
            }
        }

        return count;
        
    }
};