class Solution {
using ll=long long;
public:
    int arrangeCoins(int n) {
        ll l=0;
        ll r=n;
        ll mid=0;
        while(r>=l){
            mid=l+(r-l)/2;
            if(mid*(mid+1)/2==n){
                return mid;
            }
            else if(mid*(mid+1)/2>n){
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return r;

        
    }
};