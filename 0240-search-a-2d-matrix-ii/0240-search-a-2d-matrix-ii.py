class Solution(object):
    def searchMatrix(self, matrix, target):
        """
        :type matrix: List[List[int]]
        :type target: int
        :rtype: bool
        """
        i=0
        
        while i<len(matrix):
         j=0
         while j<len(matrix[i]) and matrix[i][j]<target:
          j+=1 
         if j < len(matrix[i]) and matrix[i][j] == target:
           return True
         i+=1
        return False 