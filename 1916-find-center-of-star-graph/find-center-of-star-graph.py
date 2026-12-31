class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        f=edges[0]
        f1=edges[1]
        if f[0]==f1[1] or f[0]==f1[0]:
            return f[0]
        return f[1]
