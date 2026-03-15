#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>grid(n,vector<char>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            char ch;
            cin>>ch;
            grid[i][j]=ch;
        }
    }
 
    int s_row=-1;
    int s_col=-1;
 
    int e_row=-1;
    int e_col=-1;
 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='A'){
                s_row=i;
                s_col=j;
            }else if(grid[i][j]=='B'){
                e_row=i;
                e_col=j;
            }
        }
    }
 
    if(e_row==-1 && e_col==-1){
        cout<< "NO";
        return 0;
    }
 
    queue<pair<int,int>>q;
    vector<vector<bool>>vis(n,vector<bool>(m,0));
 
    vector<vector<pair<int,int>>>parent(n,vector<pair<int,int>>(m,{-1,-1}));
    
 
    q.push({s_row,s_col});
    vis[s_row][s_col]=1;
 
 
    int drow[]={-1,0,1,0};
    int dcol[]={0,1,0,-1};
 
    
    while(!q.empty()){
        int row=q.front().first;
        int col=q.front().second;
        q.pop();
 
        if(row==e_row && col==e_col){
            break;
        }
 
 
        for(int i=0;i<4;i++){
            int nrow=row+drow[i];
            int ncol=col+dcol[i];
 
            if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && (grid[nrow][ncol]=='.' || grid[nrow][ncol]=='B')&& !vis[nrow][ncol]){
                vis[nrow][ncol]=1;
                q.push({nrow,ncol});
                parent[nrow][ncol]={row,col};
            }
        }
 
    }
    if(!vis[e_row][e_col]){
        cout<<"NO";
        return 0;
    }
    int row = e_row;
    int col = e_col;
    string res = "";
 
    
    while (row != s_row || col != s_col) {
        pair<int, int> p = parent[row][col];
        int prev_row = p.first;
        int prev_col = p.second;
 
    
        if (row < prev_row) res += 'U';
        else if (row > prev_row) res += 'D';
        else if (col > prev_col) res += 'R';
        else if (col < prev_col) res += 'L';
 
        row = prev_row;
        col = prev_col;
    }
 
    reverse(res.begin(), res.end());
 
    cout << "YES\n" << res.size() << "\n" << res << endl;
}
