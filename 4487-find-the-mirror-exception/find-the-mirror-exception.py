class Solution:
    def findMirrorException(self, nums: list[int]) -> int:
        a=[]
        c=0
        for i in range(len(nums)):
            b=False
            z=nums[i]
            rev=0
            while z>0:
                r=z%10
                rev=rev*10+r
                z//=10
            for j in range(len(nums)):
                if rev==nums[j]:
                    b=True
                    break
            if b==False:
                return nums[i]
        return -1
        