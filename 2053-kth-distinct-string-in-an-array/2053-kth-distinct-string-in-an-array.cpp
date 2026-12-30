class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> ans;
        unordered_map<string,int> m;
        for(string i:arr){
            if(m.find(i)==m.end()){
                m[i]=0;
            }
            m[i]++;

        }
        for(string i:arr){
            if(m[i]==1){
                ans.push_back(i);
            }
        }
        if(ans.size()>=k){
            return ans[k-1];
        }
        return "";
    }
};