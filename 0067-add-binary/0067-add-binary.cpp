class Solution {
public:
    string addBinary(string a, string b) {
        int i=a.size()-1,j=b.size()-1;
        vector<char> ans;
        string res;
        int c=0;
        while(i>=0 && j>=0){
            int c1=a[i]-'0',c2=b[j]-'0';
            int y=c1+c2;
            y+=c;
            if(y==0){
                ans.push_back('0');
                c=0;
            }
            else if(y==1){
                ans.push_back('1');
                c=0;
            }
            else if(y==2){
                ans.push_back('0');
                c=1;
            }       
            else if(y==3){
                ans.push_back('1');
                c=1;
            }    
            //cout<<ans<<endl;
            i--;
            j--;
        }
        for(char m:ans){
            cout<<m;
        }
        cout<<" "<<c<<endl;
        //cout<<ans<<" "<<c<<" "<<i<<endl;
        while(i>=0){
            int c1=a[i]-'0';
            c1+=c;
           cout<<c1<<endl;
            if(c1==0){
                ans.push_back('0');
                c=0;
            }
            if(c1==1){
                ans.push_back('1');
                c=0;
            }
            if(c1==2){
                ans.push_back('0');
                c=1;
            }
            cout<<ans.size()<<endl;
            i--;
        }
        //cout<<ans<<" "<<c<<" "<<i<<endl;
        while(j>=0){
            int c1=b[j]-'0';
            c1+=c;
           // cout<<c1<<endl;
            if(c1==0){
                ans.push_back('0');
                c=0;
            }
            if(c1==1){
                ans.push_back('1');
                c=0;
            }
            if(c1==2){
                ans.push_back('0');
                c=1;
            }
            j--;
        }
        for(char m:ans){
            cout<<m;
        }
        if(c==1){
            ans.push_back('1');
        }
        for(int k=ans.size()-1;k>=0;k--){
            res+=ans[k];
        }
        return res;
    }
};