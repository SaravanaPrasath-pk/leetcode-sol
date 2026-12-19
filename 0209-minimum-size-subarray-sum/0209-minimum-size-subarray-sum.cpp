class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i=0,j=0;
        int mi=nums.size()+1;
        int s=0;
        while(j<nums.size()){
            while(j<nums.size() && s<target){
                s+=nums[j];
                j++;
            }
            while(i<j && s>=target){
                mi=min(mi,j-i);
                s-=nums[i];
                i++;
                cout<<i<<" "<<j<<" "<<s<<endl;
            }
        }
        if(mi==nums.size()+1){
            return 0;
        }
        return mi;
    }
};