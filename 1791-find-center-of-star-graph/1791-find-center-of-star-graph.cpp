class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,vector<int>> m;
        int n=0;
        for(int i=0;i<edges.size();i++){
            int st=edges[i][0],ed=edges[i][1];
            m[ed].push_back(st);
            n=max(n,max(st,ed));
            m[st].push_back(ed);
        }
        for(auto [x,y]:m){
            if(m[x].size()==n-1){
                return x;
            }
        }
        return 0;
    }
};