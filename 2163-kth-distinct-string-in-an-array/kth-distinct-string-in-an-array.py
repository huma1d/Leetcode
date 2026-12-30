class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        c=0
        f=[1]*len(arr)
        for i in range(len(arr)):
            for j in range(len(arr)):
                if i==j:
                    continue
                if arr[i]==arr[j]:
                    f[i]+=1
        for i in range(len(f)):
            if f[i]==1:
                c+=1
                if c==k:
                    return arr[i]
        return ""
            