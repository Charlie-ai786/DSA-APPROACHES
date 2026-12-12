class Solution {
public:

    void bfs(int row, int col, vector<vector<int>> &vis,vector<vector<char>> &grid){
        vis[row][col]=1;
        queue<pair<int,int>> q;
        q.push({row,col});
        int m=grid[0].size();
        int n=grid.size();
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();

        int delrow[]={-1,1,0,0};
        int delcol[]={0,0,-1,1};

        for(int k=0;k<4;k++){
            int nr=row+delrow[k];
            int nc=col+delcol[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]=='1' && !vis[nr][nc]){
                vis[nr][nc]=1;
                q.push({nr,nc});
            }
        }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        int cnt=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    cnt++;
                    bfs(i,j,vis,grid);
                }
            }
        }
        return cnt;
    }
};