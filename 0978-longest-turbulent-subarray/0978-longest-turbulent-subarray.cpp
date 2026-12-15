class Solution {
public:
    int maxTurbulenceSize(vector<int>& ar) {
        int ma=0;
        int s=ar.size();
        if(s==1){
            return 1;
        }
        vector<int> dp(s,0);
        for(int i=1;i<s;i++){
            if(ar[i]-ar[i-1]>0){
                dp[i-1]=1;
            }
            else if(ar[i]-ar[i-1]<0){
                dp[i-1]=-1;
            }
            else{
                dp[i-1]=0;
            }
        }
        int tm=0,cm=1;
        for(int i:dp){
            cout<<i<<" ";
        }
        cout<<endl;
        int uc=0;
        for(int i=0;i+1<s;i++){
            if(dp[i]!=0 && dp[i]+dp[i+1]==0){
                cm++;
                tm=max(tm,cm);
            }
            else{
                if(abs(dp[i]+dp[i+1])==1){
                    tm=max(tm,1);
                }
                cm=1;
            }

            cout<<tm<<endl;
        }
       
        
          
        return tm+1;
    }
};