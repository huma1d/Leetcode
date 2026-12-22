class Solution {
public:
    int pivotInteger(int n) {
        int c=0;
        for(int i=1;i<=n;i++){
            int l=i*(i+1)/2;
            int r=(n-i+1)*(i+n)/2;
            if(l==r){
                return i;
            }
        }
        return -1;
    }
};