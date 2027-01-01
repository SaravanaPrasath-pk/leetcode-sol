// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1,r=n;
        while(l<r){
            int mid=(1LL*l+r)/2;
            bool f=isBadVersion(mid);
            if(f){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        //cout<<l<<" "<<r<<endl;
        return l;
    }
};