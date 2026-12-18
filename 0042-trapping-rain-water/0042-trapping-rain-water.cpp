class Solution {
public:
    int trap(vector<int>& h) {
        /*vector<int> pre(h.size(),0);
        vector<int> suf(h.size(),0);
        pre[0]=h[0];
        suf[h.size()-1]=h[h.size()-1];
        for(int i=1;i<h.size();i++){
            pre[i]=max(pre[i-1],h[i]);
        }
        for(int i=h.size()-2;i>=0;i--){
            suf[i]=max(suf[i+1],h[i]);
        }
        int w=0;
        for(int i=1;i<h.size()-1;i++){
            w+=min(pre[i],suf[i])-h[i];
        }*/
        int pma=-1,sma=-1;
        int i=0,j=h.size()-1;
        int w=0;
        while(i<j){
            if(h[i]<h[j]){
                if(pma<h[i]){
                    pma=h[i];
                }
                else{
                    w+=pma-h[i];
                }
                i++;
            }
            else{
                if(h[j]>sma){
                    sma=h[j];
                }
                else{
                    w+=sma-h[j];
                }
                j--;
            }

        }
        return w;

    }
};