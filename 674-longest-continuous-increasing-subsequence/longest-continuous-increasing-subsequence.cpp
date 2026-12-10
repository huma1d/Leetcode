class Solution {
using ll=long long;
public:
    int findLengthOfLCIS(vector<int>& nums) {
        ll c=1;
        ll f=-1;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<nums[i+1]){
                c+=1;
            }
            else if(c>f){
                f=c;
                c=1;
            }
            else{
                c=1;
            }
        }
        return max(c,f);
        
    }
};