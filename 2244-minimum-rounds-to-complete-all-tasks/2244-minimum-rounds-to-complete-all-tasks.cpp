class Solution {
public:
    int minimumRounds(vector<int>& tasks) {
        unordered_map<int,int> m;
        int ans=0;
        for(int i:tasks){
            m[i]++;
        }
        for(auto [x,y]:m){
            ans+=(y/3);
            if(y==1){
                return -1;
            }
            if(y%3!=0){
                ans++;
            }
        }
        return ans;
    }
};