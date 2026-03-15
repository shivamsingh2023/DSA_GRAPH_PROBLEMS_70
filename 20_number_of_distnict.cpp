// User function Template for C++

class Solution {
  public:
  
    void bfs(int row,int col,vector<vector<bool>>&vis,vector<vector<int>>&grid,vector<pair<int,int>>&shape,int baserow,int basecol){
        
        queue<pair<int,int>>q;
        q.push({row,col});
        

        int n=grid.size();
        int m=grid[0].size();
        
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        
        while(!q.empty()){
            int drow=q.front().first;
            int dcol=q.front().second;
            q.pop();
            
            for(int i=0;i<4;i++){
                int nrow=drow+delrow[i];
                int ncol=dcol+delcol[i];
                
                if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && grid[nrow][ncol]==1 && !vis[nrow][ncol]){
                    vis[nrow][ncol]=1;
                    q.push({nrow,ncol});
                    shape.push_back({nrow-baserow,ncol-basecol});
                }
            }
        }
    }
    int countDistinctIslands(vector<vector<int>>& grid) {
        
        int n=grid.size();
        int m=grid[0].size();
        
        
        
        set<vector<pair<int,int>>>st;
        
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    vector<pair<int,int>>shape;
                    vis[i][j]=1;
                    bfs(i,j,vis,grid,shape,i,j);
                    st.insert(shape);
                    
                }
            }
        }
        
        return st.size();
        
    }
};
