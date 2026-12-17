class FindSumPairs {
    vector<int> nums1,nums2;
    unordered_map<int,int> m;
    map<int,int> m1;
public:
    FindSumPairs(vector<int>& nums, vector<int>& num) {
        for(int i:nums){
            nums1.push_back(i);
            if(m1.find(i)==m1.end()){
                m1[i]=1;
            }
            else{
                m1[i]++;
            }

        }
        for(int i:num){
            if(m.find(i)==m.end()){
                m[i]=1;
            }
            else{
                m[i]++;
            }
            nums2.push_back(i);
        }
    }
    
    void add(int index, int val) {
        int k=nums2[index];
        m[k]--;
        nums2[index]+=val;
        if(m.find(nums2[index])==m.end()){
            m[nums2[index]]=1;
        }
        else{
            m[nums2[index]]++;
        }
    }
    
    int count(int tot) {
        int ans=0;
        for(auto [x,y]:m1){
            if(x>tot){
                break;
            }
            if(m.find(tot-x)!=m.end()){
                ans+=(m1[x]*m[tot-x]);
            }
        }
        return ans;
        
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */