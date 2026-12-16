class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxp=nums[0];
        int minp=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]<=0){
                int t=maxp;
                maxp=minp;
                minp=t;
            }
            minp=min(nums[i],nums[i]*minp);
            maxp=max(nums[i],maxp*nums[i]);
            ans=max(ans,maxp);

        }
        return ans;
    }
};