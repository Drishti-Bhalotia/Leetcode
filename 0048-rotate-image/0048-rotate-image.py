import numpy as np
class Solution:
    def rotate(self, matrix: list[list[int]]) -> None:
        arr=np.array(matrix)
        arr=np.transpose(arr)
        arr=np.fliplr(arr)
        matrix[:]=arr.tolist()
        