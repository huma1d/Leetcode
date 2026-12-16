class Solution:
    def numIdenticalPairs(self, nums: list[int]) -> int:
        f=[0]*100
        for i in range(len(nums)):
            f[nums[i]-1]+=1
        s=0
        for j in range(len(f)):
            c=0
            if f[j]>0:
                c=f[j]*(f[j]-1)//2
            s+=c
        return s