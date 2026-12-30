class Solution(object):
    def reverseWords(self, s):
        a=s.split(" ")
        ans=""
        for i in a:
            ans+=i[::-1]+" "
        
        return ans.strip()