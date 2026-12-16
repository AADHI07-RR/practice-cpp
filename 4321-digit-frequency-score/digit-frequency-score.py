class Solution(object):
    def digitFrequencyScore(self, n):
        s=str(n)
        ans=0
        for i in s:
            ans+=int(i)
        return ans

        