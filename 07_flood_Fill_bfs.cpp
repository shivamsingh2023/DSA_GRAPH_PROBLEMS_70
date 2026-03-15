class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {

        if(image[sr][sc] == color) return image;

        int n=image.size();
        int m=image[0].size();

        vector<vector<int>> res=image;

        queue<pair<int,int>> q;
        q.push({sr,sc});
        res[sr][sc]=color;

        int drow[4]={-1,0,1,0};
        int dcol[4]={0,1,0,-1};

        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

            for(int i=0;i<4;i++){

                int nrow=row+drow[i];
                int ncol=col+dcol[i];

                if(nrow>=0 && ncol>=0 && nrow<n && ncol<m &&
                   res[nrow][ncol]==image[sr][sc]){

                    res[nrow][ncol]=color;
                    q.push({nrow,ncol});
                }
            }
        }

        return res;
    }
};
