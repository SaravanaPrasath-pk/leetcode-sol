class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       int fl=nums.size()-1,sl=nums.size()-2;
       int fs=0,ss=1;
       long long int ans1=abs(1ll*nums[fl]*nums[sl]);
       long long int ans2=abs(1ll*nums[fs]*nums[1]);
       long long int ans3=abs(1ll*nums[fl]*nums[fs]);


       return max(ans1,max(ans2,ans3))*100000;

    }
};