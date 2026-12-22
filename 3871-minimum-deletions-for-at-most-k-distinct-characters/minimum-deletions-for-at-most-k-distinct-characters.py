class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        f=[0]*26
        for i in s:
            f[ord(i) - 97] += 1
        b=[]
        for i in f:
            if i>0:
                b.append(i)
        b.sort()
        if len(b)<=k:
            return 0
        c=len(b)-k
        d=0
        for i in range(c):
            d+=b[i]
        return d
