class Solution:
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:
        if matrix == []:
            return False
        #first binary search row to find the correct row
        rows_num, cols_num = len(matrix), len(matrix[0])
        bot = 0
        top = rows_num - 1
        while bot <= top:
            mid = bot + (top - bot)//2
            if target > matrix[mid][-1]:
                bot = mid + 1
            elif target < matrix[mid][0]:
                top = mid - 1
            else: #case where target actually lies in range
                break
        if (bot > top):
            return False
        
        low = 0
        high = cols_num - 1
        target_row = matrix[mid]
        while low <= high:
            mid = low + (high - low)//2
            if target_row[mid] == target:
                return True
            if target_row[mid] > target:
                high = mid - 1
            else:
                low = mid + 1
        return False
