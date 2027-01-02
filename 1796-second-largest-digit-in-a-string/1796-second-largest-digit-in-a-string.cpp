class Solution {
public:
    int secondHighest(string s) {
        int fl=-1,sl=-1;
        for(char c:s){
            if(c>='0' && c<='9'){
                int k=c-'0';
                if(fl==-1){
                    fl=k;
                    continue;
                }
                else{
                    if(k<fl && k>sl){
                        sl=k;
                    }
                    if(k>fl){
                        sl=fl;
                        fl=k;
                    }
                }
            }
        }
        return sl;
    }
};