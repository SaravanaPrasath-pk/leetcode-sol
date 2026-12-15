class Solution {
public:

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int r=land.size(),c=land[0].size();
        vector<vector<bool>> vis(r+1,vector<bool>(c+1,false));
        vector<vector<int>> dp(r+1,vector<int>(c+1,0));
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(land[i-1][j-1]==0){
                    dp[i][j]=0;
                }
                else{
                    if(dp[i-1][j-1]!=0 && dp[i-1][j]!=0 && dp[i][j-1]!=0){
                        dp[i][j]=max(dp[i-1][j-1],max(dp[i-1][j],dp[i][j-1]))+1;
                    }
                    else{
                        dp[i][j]=1;
                    }
                }
            }
        }
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                cout<<dp[i][j]<<" ";
            }
            cout<<endl;
        }
        vector<vector<int>> ans;
        for(int i=1;i<=r;i++){
            for(int j=1;j<=c;j++){
                if(dp[i][j]==1 && !vis[i][j]){
                    int si=i-1,sj=j-1,ei=i-1,ej=j-1;
                    queue<pair<int,int>> q;
                    q.push({i,j});
                    vis[i][j]=true;
                    while(!q.empty()){
                        auto [x,y]=q.front();
                        q.pop();
                        vector<vector<int>> dir={{0,1},{1,0}};
                        for(int k=0;k<2;k++){
                            int nr=x+dir[k][0],nc=y+dir[k][1];
                            if(nr>0 && nr<=r && nc>0 && nc<=c && !vis[nr][nc] && dp[nr][nc]!=0){
                                q.push({nr,nc});
                                vis[nr][nc]=true;
                                ei=max(ei,nr-1);
                                ej=max(ej,nc-1);
                            }
                        }
                    }
                    ans.push_back({si,sj,ei,ej});
                    
                }
            }
        }
        return ans;
    }

};