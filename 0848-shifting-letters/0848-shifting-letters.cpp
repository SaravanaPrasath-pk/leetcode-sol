class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        vector<long long int> psum(shifts.size(),0);
        psum[0]=shifts[shifts.size()-1];
        for(int i=1;i<shifts.size();i++){
            psum[i]=(shifts[shifts.size()-1-i]+psum[i-1]);
        }
        int j=0;
        for(int i=shifts.size()-1;i>=0;i--){
            int k=(s[j]-'a'+psum[i])%26;
            char c='a'+k;
            s[j]=c;
            j++;
        }
        return s;
    }
};