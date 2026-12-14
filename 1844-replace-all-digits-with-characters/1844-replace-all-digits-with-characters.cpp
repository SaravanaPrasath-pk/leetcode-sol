class Solution {
public:
    string replaceDigits(string s) {
        string ans=s;
        for(int i=1;i<s.size();i+=2)
            ans[i]=s[i]+(s[i-1]-'0');
        return ans;
    }
};