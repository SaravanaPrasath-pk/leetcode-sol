class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1,r=0;
        for(int i:piles){
            r=max(i,r);
            l=min(i,l);
        }
        while(l<r){
            int mid=l+(r-l)/2;
            int sum=0;
            for(int i:piles){
                int k=i/mid;
                int y=i%mid;
                sum+=k;
                if(y>0){
                    sum++;
                }
            }
           // cout<<l<<" "<<r<<" "<<mid<<" "<<sum<<endl;
            if(sum>h){
                l=mid+1;
            }
            else if(sum<=h){
                r=mid;
            }
            
        }
        return l;
    }
};