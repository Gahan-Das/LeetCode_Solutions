class Solution(object):
    def resultingString(self, s):
        """
        :type s: str
        :rtype: str
        """
        i = 0
        while(i < len(s)):
            try:
                #print(abs(s[i]-s[i+1]))
                if s[i] != "a" and abs(ord(s[i])-ord(s[i+1])) == 1:
                    s = s[:i] + s[i+2:]
                    if i != 0:
                        i = i - 1
                elif s[i] == "a" and (s[i+1] == "b" or s[i+1] == "z"):
                    s = s[:i] + s[i+2:]
                    if i != 0:
                        i = i - 1
                elif s[i] == "z" and (s[i+1] == "a" or s[i+1] == "y"):
                    s = s[:i] + s[i+2:]
                    if i != 0:
                        i = i - 1
                else:
                    i += 1
            except:
                return s
        return s