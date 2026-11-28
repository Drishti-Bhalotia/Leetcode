class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> even;
        vector<int> odd;
        for(int i=0;i<nums.size();i++){
            if(i%2==0){
                even.push_back(nums[i]);
            }
            else{
                odd.push_back(nums[i]);
            }
        }
        sort(odd.begin(),odd.end(),greater<int>());
        sort(even.begin(),even.end());
        int i=0;
        int j=0;
        int k=0;
     while(k<nums.size()){
         if(k%2==0){
                nums[k]=even[i];
                i++;
                k++;
            }
            else{
               nums[k]=odd[j];
                j++;
                k++;
            }

     }
      return nums;  
    }
};