# Last updated: 12/28/2026, 7:42:57 PM
class Solution(object):
    def lengthOfLastWord(self, s):
        """
        :type s: str
        :rtype: int
        """
        prevlength=0
        length = 0
        for word in s:
            if word!=' ' and word!='"':
                length+=1
            else:
                if length>0:
                    prevlength = length
                length=0
                
        if length==0:
            return prevlength
        else:
            return length
        
        