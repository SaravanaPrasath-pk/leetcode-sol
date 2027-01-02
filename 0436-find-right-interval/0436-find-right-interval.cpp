class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& in) {
        map<int,int> m1;
        for(int i=0;i<in.size();i++){
            m1[in[i][0]]=i;
        }
        sort(in.begin(),in.end());
        vector<int> ck;
        for(int i=0;i<in.size();i++){
            ck.push_back(in[i][0]);
        }
        vector<int> ans(in.size());
        for(int i=0;i<in.size();i++){
            auto it=lower_bound(ck.begin(),ck.end(),in[i][1]);
            int y2=in[i][0];
            if(it!=ck.end()){
                int k=it-ck.begin();
                int y1=in[k][0];
                ans[m1[y2]]=m1[y1];
            }
            else{
                ans[m1[y2]]=-1;
            }

        }
        return ans;
    }
};