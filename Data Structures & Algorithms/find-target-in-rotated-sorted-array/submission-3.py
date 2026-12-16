class Solution:
    def search(self, nums: List[int], target: int) -> int:  
        low = 0
        high = len(nums) - 1
        while low < high:
            mid = low + (high - low)//2
            #we are on right sorted array
            if nums[mid] == target:
                return mid
            if nums[mid] <= nums[high]:
                if nums[mid] <= target <= nums[high]:
                    low = mid + 1
                else:
                    high = mid -1
            #we are on right sorted array
            else:
                if nums[low] <= target <= nums[mid]:
                    high = mid - 1
                else:
                    low = mid + 1
        return low if nums[low] == target else -1

    
        