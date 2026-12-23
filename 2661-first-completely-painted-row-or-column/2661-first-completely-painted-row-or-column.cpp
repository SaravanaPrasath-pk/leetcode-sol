class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int r=mat.size(),c=mat[0].size();
        vector<int> dpr(r,0);
        vector<int> dpc(c,0);
        map<int,pair<int,int>> m;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                m[mat[i][j]]={i,j};
            }
        }
        int p=0;
        for(int i:arr){
            auto [x,y]=m[i];
            dpr[x]++;
            dpc[y]++;
            if(dpr[x]==c || dpc[y]==r){
                return p;
            }
            p++;
            cout<<dpr[x]<<" "<<dpc[y]<<" "<<c<<endl;
        }
        return p;
    }
};