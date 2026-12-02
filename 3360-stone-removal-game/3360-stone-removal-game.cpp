class Solution {
public:
    bool canAliceWin(int n) {
        if(n<10){
            return false;
        }
        bool y=true;
        for(int i=10;i>0;i--){
            int y=n-i;
            if(y<0){
                if(i%2==0){
                    return false;
                }
                return true;
            }
            n-=i;
        }
        return true;
    }
};