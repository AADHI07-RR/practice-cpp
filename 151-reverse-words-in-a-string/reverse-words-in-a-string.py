class Solution(object):
    def reverseWords(self, s):
        l1=s.split()
        l1.reverse()
        s1=""
        for i in range(0,len(l1)):
            s1+=l1[i]
            if i==len(l1)-1: continue
            s1+=" "
        return s1