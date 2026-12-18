class Solution(object):
    def findWordsContaining(self, words, x):
        m=0
        l1=[]
        for i in words:
            if x in i:
                l1.append(m)
            m+=1
        return l1
        