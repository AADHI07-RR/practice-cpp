class Solution(object):
    def mostWordsFound(self, sen):
        maxi=0
        for i in sen:
            l1=i.split()
            n=len(l1)
            maxi=max(maxi,n)
        return maxi
        