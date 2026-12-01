class Solution(object):
    def searchMatrix(self, matrix, target):
        """
        :type matrix: List[List[int]]
        :type target: int
        :rtype: bool
        """
class Solution(object):
    def searchMatrix(self, matrix, target):

        i = 0

        while i < len(matrix):

            low = 0
            high = len(matrix[i])-1

            while low <= high:

                mid = (low+high)//2

                if matrix[i][mid] == target:
                    return True

                elif matrix[i][mid] < target:
                    low = mid+1

                else:
                    high = mid-1

            i += 1

        return False