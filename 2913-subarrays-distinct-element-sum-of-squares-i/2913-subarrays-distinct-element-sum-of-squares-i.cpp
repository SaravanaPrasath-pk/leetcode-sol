class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int sa=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<=nums.size();j++){
                set<int> s;
                for(int k=i;k<j;k++){
                    s.insert(nums[k]);
                }
                sa+=(s.size()*s.size());
            }
        }
        return sa;
    }
};