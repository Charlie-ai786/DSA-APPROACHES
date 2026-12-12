class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>> q;
        vector<vector<int>> vis(n,vector<int>(m,-1));
        int fresh=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                    vis[i][j]=1;
                }else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }
        int time=0;
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};
        while(!q.empty()){
            int sz=q.size();
            bool flag=false;
            for(int j=0;j<sz;j++){
                int row=q.front().first;
                int col=q.front().second;
                q.pop();

                for(int k=0;k<4;k++){
                    int nr=row+dx[k];
                    int nc=col+dy[k];

                    if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1 && vis[nr][nc]==-1 ){
                        q.push({nr,nc});
                        vis[nr][nc]=1;
                        fresh--;
                        flag=true;
                    }
                }
                
            }
            if(flag){
                time++;
            }
        }
        return(fresh>0?-1:time);
    }
};