class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        a=[]
        a.append(words[0])
        for i in range(1,len(words)):
            a.append(a[-1]+words[i])
        if s in a:
            return True
        return False