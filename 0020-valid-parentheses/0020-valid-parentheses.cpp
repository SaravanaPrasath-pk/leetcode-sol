class Solution {
public:
    bool isValid(string s) {
        map<char,char> m;
        m[')']='(';
        m['}']='{';
        m[']']='[';
        stack<char> st;
        for(char c:s){
            if(c=='[' || c=='{' || c=='('){
                st.push(c);
            }
            else{
                if(st.empty()){
                    return false;
                }
                if(m[c]!=st.top()){
                    return false;
                }
                st.pop();
            }
        }
        if(!st.empty()){
            return false;
        }
        return true;
    }
};