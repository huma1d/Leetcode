class Solution:
    def findLengthOfLCIS(self, nums: list[int]) -> int:
        c=1
        f=-1
        
        for i in range(len(nums)-1):
            if nums[i]<nums[i+1]:
                c+=1
            elif c>f:
                f=c
                c=1
            else:
                c=1
        return max(c,f)

        