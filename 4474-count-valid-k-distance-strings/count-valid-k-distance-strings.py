class Solution:
    def countValidStrings(self, n: int, k: int) -> int:
        a=1000000007
        return (pow(25,n-k,a)*pow(26,k,a))%a
        