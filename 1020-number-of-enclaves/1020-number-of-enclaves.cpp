class Solution {
public:
    int cnt=1;
    void dfs(vector<vector<int>>& grid,int x,int y,int r,int c){
        int k=0;
        vector<vector<int>> dir={{-1,0},{0,-1},{1,0},{0,1}};
        for(int k=0;k<4;k++){
            int nr=x+dir[k][0],nc=y+dir[k][1];
            if(nr>=0 && nr<r && nc>=0 && nc<c && grid[nr][nc]==1){
                grid[nr][nc]=0;
                dfs(grid,nr,nc,r,c);
                cnt+=1;
            }
        }

    }
    int numEnclaves(vector<vector<int>>& grid) {
        int r=grid.size(),c=grid[0].size();
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(i==0||j==0||i==r-1||j==c-1){
                    if(grid[i][j]==1){
                        grid[i][j]=0;
                        dfs(grid,i,j,r,c);
                    }
                }
            }
        }
        int ans=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                ans+=grid[i][j];
            }
        }
        return ans;
    }
};