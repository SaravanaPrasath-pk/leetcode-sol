class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        vector<int> ar(51,0);
        for(int i:nums){
            ar[i]++;
        }
        int y=0;
        for(int i=1;i<51;i++){
            if(ar[i]==2){
                y^=i;
            }
        }
        return y;
    }
};