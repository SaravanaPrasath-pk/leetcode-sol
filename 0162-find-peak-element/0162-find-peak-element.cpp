class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int ma=nums[0],i=0;
        for(int j=1;j<nums.size();j++){
            if(nums[j]>ma){
                ma=nums[j];
                i=j;
            }
        }
        return i;
    }
};