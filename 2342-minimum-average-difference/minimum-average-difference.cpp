class Solution {
using ll=long long;
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<ll> s;
        s.push_back(nums[0]);
        for(ll i=1;i<nums.size();i++){
            s.push_back(s[i-1]+nums[i]);
        }
        ll x=1000000;
        ll a=-1;
        for(ll j=0;j<s.size()-1;j++){
            ll a1=s[j]/(j+1);
            ll a2=(s[s.size()-1]-s[j])/(s.size()-j-1);
            ll y=abs(a1-a2);
            if(y<x){
                a=j;
                x=y;
            }
        }
        ll a1=s[s.size()-1];
        ll a2=s.size();
        ll y1=std::abs(a1/a2);
        if(y1<x){
            a=s.size()-1;
        }
        return a;
        
    }
};