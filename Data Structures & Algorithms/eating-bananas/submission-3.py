class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        l, r= 1, max(piles)
        while l<r:
            k=(l+r)//2
            if sum(p//k + (p % k != 0) for p in piles) <= h :
                r=k
            if sum(p//k + (p % k != 0) for p in piles) > h :
                l=k+1
        return l 
        
