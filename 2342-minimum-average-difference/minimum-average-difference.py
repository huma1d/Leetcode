class Solution:
    def minimumAverageDifference(self, nums: list[int]) -> int:
        s=[]
        s.append(nums[0])
        for i in range(1,len(nums)):
            s.append(nums[i]+s[i-1])
        x = 1000000
        a = -1
        for i in range(len(s)-1):
            y = abs(s[i]//(i+1)-(s[len(s)-1]-s[i])//(len(s)-i-1))
            if y < x:
                a = i
                x = y
        y1=abs(s[-1]//len(s))
        if y1<x:
            a=len(s)-1
        return a