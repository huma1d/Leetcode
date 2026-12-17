class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int o=0;
        for(int i=0;i<nums.size();i++){
            if(i%2==0){
                o+=nums[i];
            }
            else{
                o-=nums[i];
            }
        }
        return o;
    }
};