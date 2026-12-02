class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<vector<int>> matrix1=matrix;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++){
                if(matrix[i][j]!=0){
                    matrix1[i][j]=matrix[i][j];
                }
            }
        }
         for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++){
                if(matrix[i][j]==0){
                    for(int k=0;k<matrix.size();k++){
                        matrix1[k][j]=0;
                    }
                     for(int k=0;k<matrix[i].size();k++){
                        matrix1[i][k]=0;
                    }
                }
            }
        }
       matrix=matrix1;
    }
};