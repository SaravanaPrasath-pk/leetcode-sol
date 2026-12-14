class Solution {
public:
    string replaceDigits(string s) {
        string ans=s;
        for(int i=1;i<s.size();i+=2){
            char c=s[i]+(s[i-1]-'0');
            ans[i]=c;
        }
        return ans;
    }
};