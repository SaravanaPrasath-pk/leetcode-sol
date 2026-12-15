class Solution {
public:
    int countIslands(vector<vector<int>>& grid, int k) {
        int r=grid.size(),c=grid[0].size();
        int ans=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]>0){
                    queue<pair<int,int>> q;
                    q.push({i,j});
                    long long int s=0;
                    s+=grid[i][j];
                    grid[i][j]=0;
                    while(!q.empty()){
                        auto [x,y]=q.front();
                        q.pop();
                        vector<vector<int>> dir={{-1,0},{0,-1},{1,0},{0,1}};
                        for(int u=0;u<4;u++){
                            int nr=x+dir[u][0],nc=y+dir[u][1];
                            if(nr>=0 && nr<r && nc>=0 && nc<c && grid[nr][nc]>0){
                                s+=grid[nr][nc];
                                grid[nr][nc]=0;
                                q.push({nr,nc});
                            }
                        }
                    }
                    if(s%k==0){
                        ans++;
                    }

                }
            }
        }
        return ans;
    }
};