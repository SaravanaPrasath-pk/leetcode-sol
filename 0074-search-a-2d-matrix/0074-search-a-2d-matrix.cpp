class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r=matrix.size(),c=matrix[0].size();
        int t=r*c;
        int x=0,y=r*c-1;
        while(x<y){
            int mid=(x+y)/2;
            int nr=mid/c;
            int nc=mid-nr*c;
           // cout<<x<<" "<<y<<" "<<nr<<" "<<nc<<endl;
            if(matrix[nr][nc]==target){
                return true;
            }
            if(matrix[nr][nc]>target){
                y=mid;
            }
            else{
                x=mid+1;
            }
        }
        int k1=x/c;
        int k2=x-k1*c;
        if(matrix[k1][k2]==target){
            return true;
        }

        return false;
        
    }
};