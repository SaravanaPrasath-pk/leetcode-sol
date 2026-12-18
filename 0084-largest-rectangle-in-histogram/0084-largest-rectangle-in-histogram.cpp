class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        stack<int> st;
        h.push_back(-1);
        int ans=0;
        for(int i=0;i<h.size();i++){
            
            while(st.size()>0 && h[st.top()]>h[i]){
                int y=st.top();
                st.pop();
                int base=st.empty()?i:i-st.top()-1;
                ans=max(ans,base*h[y]);
            }
            st.push(i);
        }
        return ans;
    }
};