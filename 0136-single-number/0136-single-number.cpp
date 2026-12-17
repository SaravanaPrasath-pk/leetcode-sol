class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int y=0;
        for(int i:nums){
            y^=i;
        }
        return y;
    }
};