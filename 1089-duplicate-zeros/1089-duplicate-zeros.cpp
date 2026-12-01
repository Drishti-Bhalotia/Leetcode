class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        vector<int> k;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==0){
                k.push_back(0);
            }
              k.push_back(arr[i]);
        }
         for(int i=0;i<arr.size();i++){
            arr[i]=k[i];           
        }
        
    }
};