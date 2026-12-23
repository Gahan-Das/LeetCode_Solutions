class Solution(object):
    def appealSum(self, s):
        """
        :type s: str
        :rtype: int
        """
        length = len(s)
        ans = 0
        store = {}
        string = "abcdefghijklmnopqrstuvwxyz"
        for i in string:
            store[i] = -1
        for i in range(length):
            ans += (i-store[s[i]])*(length-i)
            store[s[i]] = i