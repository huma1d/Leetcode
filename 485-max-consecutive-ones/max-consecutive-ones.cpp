class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0;
        int f=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                c+=1;
            }
            else if(c>f){
                f=c;
                c=0;
            }
            else{
                c=0;
            }
        }
        return max(f,c);
    }
};