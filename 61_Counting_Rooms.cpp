#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>grid(n,vector<char>(m));
 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    vector<vector<bool>>vis(n,vector<bool>(m,0));
    int count=0;
 
    int drow[4]={-1,0,1,0};
    int dcol[4]={0,1,0,-1};
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='.' && !vis[i][j]){
                queue<pair<int,int>>q;
                q.push({i,j});
                vis[i][j]=1;
                count++;
                while(!q.empty()){
                    int row=q.front().first;
                    int col=q.front().second;
                    q.pop();
 
                    for(int i=0;i<4;i++){
                        int nrow=row+drow[i];
                        int ncol=col+dcol[i];
 
                        if(nrow>=0 && ncol>=0 && nrow<n && ncol<m && !vis[nrow][ncol] && grid[nrow][ncol]=='.'){
                            vis[nrow][ncol]=1;
                            q.push({nrow,ncol});
                        }
                    }
                }
            }
        }
    }
    cout<<count;
}