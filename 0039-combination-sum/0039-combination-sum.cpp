class Solution {
public:
    set<vector<int>> ans1;
    void back(vector<int>& ar,int idx,int sum,int tar,vector<int>& ans){
        if(idx>=ar.size()){
            return;
        }
        if(sum==tar){
            ans1.insert(ans);
            return;
        }
        if(sum<=tar){
            ans.push_back(ar[idx]);
            back(ar,idx,sum+ar[idx],tar,ans);
            ans.pop_back();
            back(ar,idx+1,sum,tar,ans);
        }
    }
    vector<vector<int>> combinationSum(vector<int>& can, int target) {
        
        sort(can.begin(),can.end());
        vector<vector<int>> ans;
        for(int i=0;i<can.size();i++){
           
            vector<int> cur;
            back(can,i,0,target,cur);
        }
        for(auto i:ans1){
            ans.push_back(i);
        }
        return ans;
    }
};