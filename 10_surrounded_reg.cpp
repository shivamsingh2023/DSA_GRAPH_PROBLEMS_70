class Solution {
public:
    void dfs(int row,int col,vector<vector<char>>& board,vector<vector<bool>>&vis){
        vis[row][col]=true;

        int drow[]={-1,0,1,0};
        int dcol[]={0,1,0,-1};

        int n=board.size();
        int m=board[0].size();

        for(int i=0;i<4;i++){
            int nrow=row+drow[i];
            int ncol=col+dcol[i];

            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && board[nrow][ncol]=='O' && !vis[nrow][ncol]){
                dfs(nrow,ncol,board,vis);
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();

        vector<vector<bool>>vis(n,vector<bool>(m,false));

        for(int j=0;j<m;j++){
            if(board[0][j]=='O'){
                dfs(0,j,board,vis);
            }
            if(board[n-1][j]=='O'){
                dfs(n-1,j,board,vis);
            }
        }

        for(int i=0;i<n;i++){
            if(board[i][0]=='O'){
                dfs(i,0,board,vis);
            }

            if(board[i][m-1]=='O'){
                dfs(i,m-1,board,vis);
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
        }
    }
};