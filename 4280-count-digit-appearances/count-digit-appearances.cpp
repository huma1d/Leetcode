class Solution {
using ll=long long;
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        ll c=0;
        for(ll i=0;i<nums.size();i++){
            ll i1=nums[i];
            while(i1>0){
                if(i1%10==digit){
                    c+=1;
                }
                i1/=10;
            }
        }
        return c;
        
    }
};