class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        name= strs[0]
        n=len(name)
        for s in strs[1:]:
            while name != s[0:n]:
                n-=1
                if n==0:
                    return ""
                name=name[0:n]
        return name