import numpy as np
class Solution(object):
    def sortTheStudents(self, score, k):
        """
        :type score: List[List[int]]
        :type k: int
        :rtype: List[List[int]]
        """
        i=0

        while i<len(score)-1:
         j=i+1
         maxi=i
         while j<len(score):
          if score[maxi][k]<score[j][k]:
           maxi=j
          j+=1

         score[i],score[maxi]=score[maxi],score[i]
         i+=1

        return score


        