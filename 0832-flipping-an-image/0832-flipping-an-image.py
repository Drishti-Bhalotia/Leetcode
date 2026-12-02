import numpy as np
class Solution(object):
    
    def flipAndInvertImage(self, image):
        """
        :type image: List[List[int]]
        :rtype: List[List[int]]
        """
        arr=np.array(image)
        arr=np.fliplr(arr)
        i=0
        while(i<len(arr)):
           j=0
           while(j<len(arr[i])):
            if arr[i][j]==0:
                arr[i][j]=1
            else:
                arr[i][j]=0
            j+=1
           i+=1   
        return arr.tolist()


        