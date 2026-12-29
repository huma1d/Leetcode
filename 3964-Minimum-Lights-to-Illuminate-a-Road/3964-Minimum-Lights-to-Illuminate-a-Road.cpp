using ll=long long;
using namespace std;
class Solution {
public:
    int minLights(vector<int>& lights) {
        ll n=lights.size();
        vector<bool> l(n,false);
        for(ll i=0;i<n;i++){
            if(lights[i]>0){
                ll le=max(0LL,i-lights[i]);
                ll r=min(n-1,i+lights[i]);
                for(ll j=le;j<=r;j++){
                    l[j]=true;
                }
            }
        }
        ll a=0;
        for(ll i=0;i<n;i++){
            if(l[i]==false){
                a++;
                for(ll j=i;j<=min(n-1,i+2);j++){
                    l[j]=true;
                }
            }
        }
        return a;
    }
};
