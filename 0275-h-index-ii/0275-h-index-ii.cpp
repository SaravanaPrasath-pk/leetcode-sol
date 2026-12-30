class Solution {
public:
    int hIndex(vector<int>& cit) {
        int s=cit.size();
        int l=0,r=1000;
        while(l+1<r){
            int mid=(l+r)/2;
            int k=0;
            for(int i:cit){
                if(mid<=i){
                    k++;
                }
            }
            //cout<<l<<" "<<r<<" "<<mid<<" "<<k<<endl;
            if(k>mid){
                l=mid;
            }
            else{
                r=mid;
            }
        }
        int k=0;
        for(int i:cit){
            if(r<=i){
                k++;
            }
        }
        return (k==r)?r:l;
    }
};