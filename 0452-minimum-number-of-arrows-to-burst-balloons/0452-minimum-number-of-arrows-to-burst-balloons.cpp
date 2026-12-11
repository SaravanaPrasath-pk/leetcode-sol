class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& p) {
        sort(p.begin(),p.end());
        int ans=0;
        int l=p[0][0],r=p[0][1];
        for(vector<int> i:p){
            int ll=i[0],rr=i[1];
            if(r<ll){
                ans++;
                l=ll;
                r=rr;
            }
            else{
                r=min(r,rr);
            }
        }

        return ans+1;
    }
};