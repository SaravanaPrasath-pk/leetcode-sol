class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        map<int,int> m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;
        }
        for(int k=0;k<op.size();k++){
            int i=m[op[k][0]];
            m[op[k][1]]=i;
            nums[i]=op[k][1];
            m.erase(op[k][0]);
        }
        return nums;
    }
};