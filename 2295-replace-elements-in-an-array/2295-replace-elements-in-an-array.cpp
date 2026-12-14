class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;
        }
        for(int k=0;k<op.size();k++){
            int i=m[op[k][0]];
            nums[m[op[k][0]]]=op[k][1];
            m[op[k][1]]=i;
        }
        return nums;
    }
};