class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        if(arr.size()==1){
            return false;
        }
        if(arr[0]>arr[1]){
            return false;
        }
        int i=0;
        while(i+1<arr.size() && arr[i]<arr[i+1]){
            i++;
        }
        if(i+1==arr.size()){
            return false;
        }
         while(i+1<arr.size() && arr[i]>arr[i+1]){
            i++;
        }
         if(i+1<arr.size()){
            return false;
        }
        return true;
    }
};