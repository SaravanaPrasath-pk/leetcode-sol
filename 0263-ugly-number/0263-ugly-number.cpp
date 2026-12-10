class Solution {
public:
    bool isUgly(int n) {
        vector<int> ar={2,3,5};
        if(n==0){
            return false;
        }
        for(int i:ar){
            while(n%i==0){
                n/=i;
            }
        }
        return n==1;
    }
};