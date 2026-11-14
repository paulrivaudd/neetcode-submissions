class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        ds1=Counter(s1)
        windw=Counter(s2[0:len(s1)])
        if ds1==windw:
            return True
        for i in range(len(s1), len(s2)):
            windw[s2[i]]+=1
            windw[s2[i - len(s1)]]-=1
            if windw==ds1:
                return True
        return False