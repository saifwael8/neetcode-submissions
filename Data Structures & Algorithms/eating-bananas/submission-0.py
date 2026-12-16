class Solution:
    def isEatableOnTime(self, piles: List[int], k: int, h: int) -> bool:
        hours = 0

        for pile in piles:
            hours += (pile + k - 1)//k

            if hours > h:
                return False
        return True


    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        #binary search on k values to find the minimum k
        # k will range from 0 -> max(piles)
        low = 1
        high = max(piles)
        while low <= high:
            mid = low + (high - low)//2
            if self.isEatableOnTime(piles, mid, h):
                high = mid - 1
            else:
                low = mid + 1
        return low
