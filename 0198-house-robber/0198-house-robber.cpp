class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        int n=nums.size()-1;
        vector<int> dp(nums.size(),0);
        dp[0]=nums[n];
        dp[1]=max(nums[n],nums[n-1]);
        int k=n-2;
        for(int i=2;i<nums.size();i++){
            dp[i]=max(dp[i-1],dp[i-2]+nums[k]);
            k--;
        }
        return dp[nums.size()-1];
        
    }
};