class Solution {
public:
    int maximumCandies(vector<int>& c, long long k) {
        long long s=0;
        for(int i:c){
            s+=i;
        }
        if(s<k){
            return 0;
        }
        
        long long l=1,r=s/k;
        int ans=0;
        while(l+1<r){
            int mid=l+(r-l)/2;
            long long cnt=0;
            for(int i:c){
                if(i-mid>=0){
                    int y=i/mid;
                    cnt+=(1ll*y);
                }
            }
            if(cnt<k){
                r=mid;
            }
            else if(cnt>=k){
                l=mid;
            }
        }
        long long m=0;
        for(int i:c){
                if(i-r>=0){
                    int y=i/r;
                    m+=(1ll*y);
                }
            }
        if(m>=k){
            return r;
        }
        return l;
    }
};