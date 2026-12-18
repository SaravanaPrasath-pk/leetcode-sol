class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        m[0] = 1;
        int s=0,a=0;
        vector<int> ans(k,0);
        for (int i = 0; i < nums.size(); i++) {
            s+=nums[i];
            s%=k;
             if(s<0){
                s+=k;
            }
            a+=m[s];
            m[s]++;
        }
        return a;
    }
};